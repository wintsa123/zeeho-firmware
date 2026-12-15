// 功能：实现 CsrBtGapReturnDeviceAddrFromKeyList：处理相关业务逻辑；调用 __stack_chk_fail、CsrUtf8StrNCpyZero，操作全局量 LAB_00131a94，根据条件分支处理，包含循环遍历。
// 名称：CsrBtGapReturnDeviceAddrFromKeyList
// 地址：0x131a64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGapReturnDeviceAddrFromKeyList
               (int param_1,uint param_2,undefined4 *param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  do {
    uVar2 = 0;
    if (param_1 == 0) {
LAB_00131a94:
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(uVar2);
      }
      return;
    }
    iVar4 = 0;
    iVar3 = param_1;
    do {
      if (*(ushort *)(iVar3 + 8) == param_2) {
        param_1 = param_1 + iVar4 * 0x4c;
        uVar2 = *(undefined4 *)(param_1 + 0x44);
        *param_3 = *(undefined4 *)(param_1 + 0x40);
        param_3[1] = uVar2;
        CsrUtf8StrNCpyZero(param_4,param_1 + 10,0x33);
        uVar2 = 1;
        *param_5 = *(undefined4 *)(param_1 + 0x4c);
        goto LAB_00131a94;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x4c;
    } while (iVar4 != 0x14);
    param_1 = *(int *)(param_1 + 4);
  } while( true );
}
