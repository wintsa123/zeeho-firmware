// 功能：实现 Soverlapadd：处理相关业务逻辑；调用 FUN_00019680，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：Soverlapadd
// 地址：0x18600
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void Soverlapadd(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;

  iVar1 = FUN_00019680(0x1000,param_4,param_3,param_4,param_4);
  iVar3 = 0x1000 - iVar1;
  iVar2 = iVar1;
  for (iVar6 = 0; iVar6 < param_4; iVar6 = iVar6 + 1) {
    iVar5 = iVar3 * *(short *)(param_1 + iVar6 * 2) + iVar2 * *(short *)(param_2 + iVar6 * 2);
    if (iVar5 < 0x8000000) {
      if (iVar5 < -0x8000fff) {
        uVar4 = 0x8000;
      }
      else {
        if (iVar5 < 0) {
          iVar5 = iVar5 + 0xfff;
        }
        uVar4 = (undefined2)(iVar5 >> 0xc);
      }
    }
    else {
      uVar4 = 0x7fff;
    }
    *(undefined2 *)(param_3 + iVar6 * 2) = uVar4;
    iVar3 = iVar3 - iVar1;
    iVar2 = iVar2 + iVar1;
  }
  return;
}
