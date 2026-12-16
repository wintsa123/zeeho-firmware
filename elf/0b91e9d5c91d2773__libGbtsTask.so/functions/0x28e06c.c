// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtUtilSdrGetServiceHandle、__stack_chk_fail，使用字符串 "cmnSdcRfcGetServiceHandle"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_0028e06c
// 地址：0x28e06c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0028e06c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"cmnSdcRfcGetServiceHandle");
  }
  uVar4 = *(uint *)(param_1 + 0x14);
  if (uVar4 < *(uint *)(param_1 + 0xc)) {
    do {
      iVar2 = CsrBtUtilSdrGetServiceHandle(*(undefined4 *)(param_1 + 0x48),uVar4,param_1 + 0x20);
      if (iVar2 != 0) {
        *(uint *)(param_1 + 0x14) = uVar4;
        uVar3 = 1;
        goto LAB_0028e0b2;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0xc));
  }
  uVar3 = 0;
  *(uint *)(param_1 + 0x14) = uVar4;
LAB_0028e0b2:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
