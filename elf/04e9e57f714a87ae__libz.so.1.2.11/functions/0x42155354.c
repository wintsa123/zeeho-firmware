// 功能：实现 deflateEnd：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0x29a、0xffffffef，返回处理结果。
// 名称：deflateEnd
// 地址：0x42155354
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 deflateEnd(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  code *pcVar4;
  int *piVar5;
  int iVar6;

  if (param_1 == 0) {
    return 0xfffffffe;
  }
  if ((((*(int *)(param_1 + 0x20) != 0) &&
       (pcVar4 = *(code **)(param_1 + 0x24), pcVar4 != (code *)0x0)) &&
      (piVar5 = *(int **)(param_1 + 0x1c), piVar5 != (int *)0x0)) && (param_1 == *piVar5)) {
    iVar6 = piVar5[1];
    uVar3 = (uint)(iVar6 != 0x2a && iVar6 != 0x45);
    if (iVar6 - 0x5bU < 0x17) {
      uVar1 = ~(0x401001U >> (iVar6 - 0x5bU & 0xff)) & 1;
    }
    else {
      uVar1 = 1;
    }
    if (iVar6 == 0x29a) {
      uVar3 = 0;
    }
    if ((uVar1 & uVar3 & (iVar6 - 0x39U & 0xffffffef) != 0) == 0) {
      if (piVar5[2] != 0) {
        (*pcVar4)(*(undefined4 *)(param_1 + 0x28));
        piVar5 = *(int **)(param_1 + 0x1c);
        pcVar4 = *(code **)(param_1 + 0x24);
      }
      if (piVar5[0x11] != 0) {
        (*pcVar4)(*(undefined4 *)(param_1 + 0x28));
        piVar5 = *(int **)(param_1 + 0x1c);
        pcVar4 = *(code **)(param_1 + 0x24);
      }
      if (piVar5[0x10] != 0) {
        (*pcVar4)(*(undefined4 *)(param_1 + 0x28));
        piVar5 = *(int **)(param_1 + 0x1c);
        pcVar4 = *(code **)(param_1 + 0x24);
      }
      if (piVar5[0xe] != 0) {
        (*pcVar4)(*(undefined4 *)(param_1 + 0x28));
        pcVar4 = *(code **)(param_1 + 0x24);
        piVar5 = *(int **)(param_1 + 0x1c);
      }
      (*pcVar4)(*(undefined4 *)(param_1 + 0x28),piVar5,pcVar4,piVar5,param_4);
      *(undefined4 *)(param_1 + 0x1c) = 0;
      if (iVar6 == 0x71) {
        uVar2 = 0xfffffffd;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
  }
  return 0xfffffffe;
}
