// 功能：实现 spp_deactive：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail、memcmp，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：spp_deactive
// 地址：0x143bac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void spp_deactive(undefined4 *param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 *puVar9;
  char *__s;
  char *pcVar10;
  void *__s1;
  byte *pbVar11;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined2 auStack_30 [2];
  int iStack_2c;

  iVar4 = __stack_chk_guard;
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  iVar8 = ap_is_log_enable();
  if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
    __android_log_print(4,&DAT_002fd634,"%s","spp_deactive");
  }
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  iStack_2c = __stack_chk_guard;
  if (param_1 != (undefined4 *)0x0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"%s","CsrBtSppAppStartDeactivateExt");
    }
    iVar4 = 0;
    puVar9 = sppAppInstData;
    do {
      iVar8 = ap_is_log_enable();
      if ((iVar8 == 0) || (iVar8 = get_log_level(), iVar8 < 2)) {
        iVar8 = *(int *)puVar9;
        cVar1 = *(char *)(iVar8 + 0x19);
      }
      else {
        __android_log_print(4,&DAT_002fd634,
                            "CsrBtSppAppStartDeactivateExt index:%d queueId:%d handle:%d ",iVar4,
                            *(undefined2 *)(*(int *)puVar9 + 0x14),
                            *(undefined2 *)(*(int *)puVar9 + 0x12));
        iVar8 = *(int *)puVar9;
        cVar1 = *(char *)(iVar8 + 0x19);
      }
      if (cVar1 == '\x01') {
        __s1 = (void *)(iVar8 + 0x42);
        iVar5 = memcmp(__s1,param_1,0x10);
        if (iVar5 == 0) {
          pbVar11 = (byte *)((int)param_1 + -1);
          auStack_30[0] = 0;
          uStack_60 = 0;
          uStack_5c = 0;
          uStack_58 = 0;
          uStack_54 = 0;
          uStack_50 = 0;
          uStack_4c = 0;
          uStack_48 = 0;
          uStack_44 = 0;
          uStack_40 = 0;
          uStack_3c = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          __s = (char *)&uStack_60;
          do {
            pbVar11 = pbVar11 + 1;
            pcVar10 = __s + 3;
            sprintf(__s,"%02X ",(uint)*pbVar11);
            __s = pcVar10;
          } while (pcVar10 != (char *)auStack_30);
          iVar5 = ap_is_log_enable();
          if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
            __android_log_print(4,&DAT_002fd634,
                                "CsrBtSppAppStartDeactivateExt index:%d queueId:%d handle:%d uuid:%s"
                                ,iVar4,*(undefined2 *)(iVar8 + 0x14),*(undefined2 *)(iVar8 + 0x12),
                                &uStack_60);
          }
          DAT_0046db92 = *param_1;
          DAT_0046db96 = param_1[1];
          DAT_0046db9a = param_1[2];
          DAT_0046db9e = param_1[3];
          *(undefined1 *)(iVar8 + 0x18) = 1;
          *(undefined1 *)(iVar8 + 0x19) = 0;
          if ((*(char *)(profile_config_logcal_setting + 0x1ac) == '\x01') &&
             (ap_rfcomm_unreg_callback != (code *)0x0)) {
            (*ap_rfcomm_unreg_callback)(__s1);
          }
          memset(__s1,0,0x10);
          puVar6 = (undefined2 *)CsrPmemAlloc(4);
          uVar2 = *(undefined2 *)(iVar8 + 0x12);
          uVar3 = *(undefined2 *)(iVar8 + 0x14);
          *puVar6 = 2;
          puVar6[1] = uVar2;
          CsrSchedMessagePut(uVar3,0x10b,puVar6);
          uVar7 = 1;
          goto LAB_0014232e;
        }
      }
      puVar9 = (undefined1 *)((int)puVar9 + 4);
      iVar4 = iVar4 + 1;
    } while (iVar4 != 9);
  }
  uVar7 = 0;
LAB_0014232e:
  if (iStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}
