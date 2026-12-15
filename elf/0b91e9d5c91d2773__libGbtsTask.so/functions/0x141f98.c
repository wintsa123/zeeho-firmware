// 功能：实现 CsrBtSppAppStartActivatebyuuidname：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、isActivedByUuid、sprintf，使用字符串 "sppactive uuid name"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSppAppStartActivatebyuuidname
// 地址：0x141f98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppAppStartActivatebyuuidname(undefined4 *param_1,char *param_2)

{
  undefined2 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  int *piVar9;
  undefined4 uVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  byte *pbVar15;
  undefined4 *puVar16;
  bool bVar17;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined2 local_30 [2];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"sppactive uuid name");
  }
  if (param_1 != (undefined4 *)0x0) {
    if ((*(char *)(profile_config_logcal_setting + 0x1ac) == '\x01') &&
       (iVar3 = isActivedByUuid(param_1), -1 < iVar3)) {
      iVar3 = *(int *)(sppAppInstData + iVar3 * 4);
      uVar2 = 1;
      if (*(code **)(iVar3 + 0x54) != (code *)0x0) {
        (**(code **)(iVar3 + 0x54))(iVar3 + 0x42,*(undefined1 *)(iVar3 + 0x2e));
      }
      goto LAB_00141fe2;
    }
    iVar3 = 0;
    piVar9 = (int *)sppAppInstData;
    do {
      iVar14 = *piVar9;
      if (*(char *)(iVar14 + 0x19) == '\0') {
        pbVar15 = (byte *)((int)param_1 + -1);
        local_30[0] = 0;
        local_60 = 0;
        local_5c = 0;
        local_58 = 0;
        local_54 = 0;
        local_50 = 0;
        local_4c = 0;
        local_48 = 0;
        local_44 = 0;
        local_40 = 0;
        local_3c = 0;
        local_38 = 0;
        local_34 = 0;
        pcVar11 = (char *)&local_60;
        do {
          pbVar15 = pbVar15 + 1;
          pcVar12 = pcVar11 + 3;
          sprintf(pcVar11,"%02X ",(uint)*pbVar15);
          pcVar11 = pcVar12;
        } while (pcVar12 != (char *)local_30);
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,
                              "CsrBtSppAppStartActivatebyuuidname index:%d queueId:%d handle:%d uuid:%s"
                              ,iVar3,*(undefined2 *)(iVar14 + 0x14),*(undefined2 *)(iVar14 + 0x12),
                              &local_60);
        }
        DAT_0046db92 = *param_1;
        DAT_0046db96 = param_1[1];
        DAT_0046db9a = param_1[2];
        DAT_0046db9e = param_1[3];
        pcVar12 = (char *)CsrPmemAlloc(0x36);
        memset(pcVar12,0,0x36);
        pcVar11 = pcVar12;
        puVar16 = &DAT_0046db8c;
        do {
          pcVar13 = pcVar11;
          uVar6 = puVar16[1];
          uVar7 = puVar16[2];
          uVar10 = puVar16[3];
          bVar17 = puVar16 != &DAT_0046dbac;
          *(undefined4 *)pcVar13 = *puVar16;
          *(undefined4 *)(pcVar13 + 4) = uVar6;
          *(undefined4 *)(pcVar13 + 8) = uVar7;
          *(undefined4 *)(pcVar13 + 0xc) = uVar10;
          pcVar11 = pcVar13 + 0x10;
          puVar16 = puVar16 + 4;
        } while (bVar17);
        *(undefined4 *)(pcVar13 + 0x10) = s___RFCOMM_SPP_0046dbb6._6_4_;
        *(undefined2 *)(pcVar13 + 0x14) = s___RFCOMM_SPP_0046dbb6._10_2_;
        *(undefined1 *)(iVar14 + 0x18) = 0;
        *(undefined1 *)(iVar14 + 0x19) = 1;
        strcpy((char *)(iVar14 + 0x1a),param_2);
        uVar10 = param_1[1];
        uVar6 = param_1[2];
        uVar7 = param_1[3];
        *(undefined4 *)(iVar14 + 0x42) = *param_1;
        *(undefined4 *)(iVar14 + 0x46) = uVar10;
        *(undefined4 *)(iVar14 + 0x4a) = uVar6;
        *(undefined4 *)(iVar14 + 0x4e) = uVar7;
        puVar5 = (undefined2 *)CsrPmemAlloc(0x18);
        uVar1 = *(undefined2 *)(iVar14 + 0x12);
        puVar5[4] = 0x36;
        puVar5[1] = uVar1;
        puVar5[3] = 0x26;
        *puVar5 = 0x11;
        puVar5[2] = 0;
        *(char **)(puVar5 + 6) = pcVar12;
        iVar3 = ap_get_module();
        *(undefined4 *)(puVar5 + 10) = 0;
        uVar1 = *(undefined2 *)(iVar14 + 0x14);
        if (iVar3 - 0x8701U < 4) {
          uVar8 = 100;
        }
        else {
          uVar8 = 0x74;
        }
        puVar5[8] = uVar8;
        CsrSchedMessagePut(uVar1,0x10b,puVar5);
        uVar2 = 1;
        goto LAB_00141fe2;
      }
      iVar3 = iVar3 + 1;
      piVar9 = piVar9 + 1;
    } while (iVar3 != 9);
  }
  uVar2 = 0;
LAB_00141fe2:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
