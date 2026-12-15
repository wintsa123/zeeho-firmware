// 功能：实现 overlapaddatend：处理相关业务逻辑；调用 FUN_00019680，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：overlapaddatend
// 地址：0x18824
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void overlapaddatend(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  iVar1 = FUN_00019680(0x1000,param_3,param_3,param_4,param_4);
  uVar6 = (erasecnt + -1) * -0x333 + 1;
  uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
  iVar7 = (0x1000 - iVar1) * uVar6;
  iVar2 = iVar1;
  for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + 1) {
    iVar5 = iVar7 * *(short *)(param_2 + iVar3 * 2) + iVar2 * *(short *)(param_1 + iVar3 * 2);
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
    *(undefined2 *)(param_1 + iVar3 * 2) = uVar4;
    iVar7 = iVar7 - iVar1 * uVar6;
    iVar2 = iVar2 + iVar1;
  }
  return;
}
