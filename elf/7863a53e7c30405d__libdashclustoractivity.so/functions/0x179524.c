// 功能：BitStream_appendNum：把 param_3 的低 param_2 个比特按高位在前展开成临时位流并追加到目标位流，释放临时流。
// 名称：BitStream_appendNum
// 地址：0x179524
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 BitStream_appendNum(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;

  uVar5 = 0;
  if (param_2 != 0) {
    iVar2 = BitStream_new();
    if (iVar2 != 0) {
      iVar3 = FUN_001793e0(iVar2,param_2);
      if (iVar3 == 0) {
        uVar4 = 1 << (param_2 - 1U & 0xff);
        iVar6 = *(int *)(iVar2 + 4);
        for (iVar3 = iVar6; iVar3 - iVar6 < param_2; iVar3 = iVar3 + 1) {
          uVar1 = param_3 & uVar4;
          uVar4 = uVar4 >> 1;
          *(bool *)iVar3 = uVar1 != 0;
        }
        uVar5 = BitStream_append(param_1,iVar2);
        BitStream_free(iVar2);
        return uVar5;
      }
      BitStream_free(iVar2);
    }
    uVar5 = 0xffffffff;
  }
  return uVar5;
}
