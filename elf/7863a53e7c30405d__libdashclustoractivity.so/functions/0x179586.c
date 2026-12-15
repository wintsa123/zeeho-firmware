// 功能：BitStream_appendBytes：把 param_3 起的 param_2 个字节逐位(MSB 优先)展开成临时位流并追加到目标位流。
// 名称：BitStream_appendBytes
// 地址：0x179586
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 BitStream_appendBytes(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int extraout_r2;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;

  uVar8 = 0;
  if (param_2 != 0) {
    iVar2 = BitStream_new();
    if (iVar2 != 0) {
      iVar3 = FUN_001793e0(iVar2,param_2 << 3);
      if (iVar3 == 0) {
        iVar6 = *(int *)(iVar2 + 4);
        iVar5 = extraout_r2;
        for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
          iVar5 = iVar6 + 8;
          uVar4 = 0x80;
          iVar7 = iVar6;
          do {
            uVar1 = uVar4 & *(byte *)(param_3 + iVar3);
            uVar4 = uVar4 >> 1;
            iVar6 = iVar7 + 1;
            *(bool *)iVar7 = uVar1 != 0;
            iVar7 = iVar6;
          } while (iVar6 != iVar5);
        }
        uVar8 = BitStream_append(param_1,iVar2,iVar5,iVar6,param_4);
        BitStream_free(iVar2);
        return uVar8;
      }
      BitStream_free(iVar2);
    }
    uVar8 = 0xffffffff;
  }
  return uVar8;
}
