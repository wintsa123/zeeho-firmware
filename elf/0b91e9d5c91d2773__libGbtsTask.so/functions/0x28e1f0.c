// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtUtilSdrGetServiceHandle、CsrBtUtilSdrGetLocalServerChannel，使用字符串 "cmnSdcRfcGetSelectedServiceHandle"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_0028e1f0
// 地址：0x28e1f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0028e1f0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  short local_2e;
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"cmnSdcRfcGetSelectedServiceHandle");
  }
  uVar5 = *(uint *)(param_1 + 0x14);
  uVar4 = *(uint *)(param_1 + 0x3c);
  if (uVar5 < uVar4) {
    iVar1 = uVar5 << 1;
    do {
      while (uVar6 = (uint)*(ushort *)(*(int *)(param_1 + 0x40) + iVar1),
            *(uint *)(param_1 + 0xc) <= uVar6) {
        uVar5 = uVar5 + 1;
        iVar1 = iVar1 + 2;
        if (uVar4 <= uVar5) goto LAB_0028e252;
      }
      iVar2 = CsrBtUtilSdrGetServiceHandle(*(undefined4 *)(param_1 + 0x48),uVar6,param_1 + 0x20);
      if (((iVar2 != 0) &&
          (local_2e = 0xff,
          iVar2 = CsrBtUtilSdrGetLocalServerChannel(*(undefined4 *)(param_1 + 0x48),uVar6,&local_2e)
          , iVar2 != 0)) && (local_2e != 0xff)) {
        *(char *)(param_1 + 0x26) = (char)local_2e;
        uVar3 = 1;
        *(uint *)(param_1 + 0x14) = uVar5;
        goto LAB_0028e254;
      }
      uVar4 = *(uint *)(param_1 + 0x3c);
      uVar5 = uVar5 + 1;
      iVar1 = iVar1 + 2;
    } while (uVar5 < uVar4);
  }
LAB_0028e252:
  uVar3 = 0;
LAB_0028e254:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
