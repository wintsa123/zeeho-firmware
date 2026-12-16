// 功能：实现 CsrBtHfBrsfHandler：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtHfBrsfHandler
// 地址：0x17433c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfBrsfHandler(int param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  uVar2 = (uint)*param_2;
  iVar6 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (uVar2 - 0x30 < 10) {
    uVar4 = 0;
    do {
      iVar5 = uVar4 * 10 + uVar2;
      param_2 = param_2 + 1;
      uVar2 = (uint)*param_2;
      uVar4 = iVar5 - 0x30;
    } while (uVar2 - 0x30 < 10);
    *(uint *)(iVar6 + 0x68) = uVar4;
    if (*(short *)(iVar6 + 0x96) == 0) {
      if (((int)(uVar4 * 0x400000) < 0) || ((int)(uVar4 * 0x2000000) < 0)) {
        *(undefined2 *)(iVar6 + 0x96) = 0x105;
      }
      else {
        *(undefined2 *)(iVar6 + 0x96) = 0x101;
      }
    }
    uVar3 = (undefined1)(uVar4 & 0x20);
    if ((uVar4 & 0x20) != 0) {
      uVar3 = 1;
    }
    *(undefined1 *)(iVar6 + 0x6c) = uVar3;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
