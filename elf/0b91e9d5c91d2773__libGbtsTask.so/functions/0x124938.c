// 功能：实现 handler_msbc_encoder：处理相关业务逻辑；调用 memset、get_time_s、ap_is_log_enable、get_log_level、__aeabi_idiv，使用字符串 "%s %ld B/s len:%d"，并访问全局量 DAT_0047da40，根据条件分支处理。
// 名称：handler_msbc_encoder
// 地址：0x124938
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handler_msbc_encoder(int param_1,size_t param_2,void *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  size_t __n;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 local_68 [12];
  undefined4 auStack_38 [3];
  int local_2c;

  local_2c = __stack_chk_guard;
  memset(local_68,0,0x3c);
  if ((*(char *)(param_1 + 0xc) == '\0') || (*(char *)(param_1 + 0x3ac) == '\0')) {
    iVar3 = get_time_s();
    if (DAT_0047da40 == 0) {
      DAT_0047da44 = DAT_0047da44 + 0x3c;
      DAT_0047da40 = iVar3;
    }
    else {
      DAT_0047da44 = DAT_0047da44 + 0x3c;
      if (0 < iVar3 - DAT_0047da40) {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          uVar11 = 0x3c;
          uVar7 = __aeabi_idiv(DAT_0047da44,iVar3 - DAT_0047da40);
          __android_log_print(4,&DAT_002fd634,"%s %ld B/s len:%d","msbc_out_free",uVar7,uVar11);
        }
        DAT_0047da44 = 0;
        DAT_0047da40 = iVar3;
      }
    }
  }
  else {
    uVar5 = (uint)*(byte *)(param_1 + 0x2ac);
    if (param_2 + uVar5 < 0xf0) {
      memcpy((void *)(uVar5 + param_1 + 0x2ad),param_3,param_2);
      *(char *)(param_1 + 0x2ac) = (char)param_2 + *(char *)(param_1 + 0x2ac);
    }
    else {
      __n = (param_2 + uVar5) - 0xf0;
      memcpy((void *)(uVar5 + param_1 + 0x2ad),param_3,0xf0 - uVar5);
      mindtree_msbc_encode((void *)(param_1 + 0x2ad),0xf0,local_68);
      puVar6 = (undefined1 *)CsrPmemAlloc(0x3f);
      puVar6[2] = 0x3c;
      *puVar6 = *(undefined1 *)(param_1 + 0x1c);
      puVar6[1] = *(byte *)(param_1 + 0x1d) & 0xf | puVar6[1] & 0xf0;
      puVar1 = local_68;
      puVar2 = (undefined4 *)(puVar6 + 3);
      do {
        puVar10 = puVar2;
        puVar9 = puVar1;
        uVar7 = puVar9[1];
        uVar11 = puVar9[2];
        uVar8 = puVar9[3];
        *puVar10 = *puVar9;
        puVar10[1] = uVar7;
        puVar10[2] = uVar11;
        puVar10[3] = uVar8;
        puVar1 = puVar9 + 4;
        puVar2 = puVar10 + 4;
      } while (puVar9 + 4 != auStack_38);
      uVar7 = puVar9[5];
      uVar11 = puVar9[6];
      puVar10[4] = puVar9[4];
      puVar10[5] = uVar7;
      puVar10[6] = uVar11;
      iVar3 = ap_is_mic_mute();
      if (iVar3 != 0) {
        memset(puVar6 + 6,5,0x39);
      }
      CsrHciSendScoData(puVar6);
      *(undefined1 *)(param_1 + 0x2ac) = 0;
      memcpy((void *)(param_1 + 0x2ad),(void *)((int)param_3 + (0xf0 - uVar5)),__n);
      *(char *)(param_1 + 0x2ac) = (char)__n;
    }
  }
  CsrPmemFree(param_3);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
