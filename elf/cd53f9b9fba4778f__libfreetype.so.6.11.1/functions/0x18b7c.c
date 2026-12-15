// 功能：实现 FT_GlyphLoader_Add：设置、写入或发送数据；调用 FT_GlyphLoader_Prepare，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FT_GlyphLoader_Add
// 地址：0x18b7c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_GlyphLoader_Add(int param_1)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  short *psVar4;

  if (param_1 == 0) {
    return;
  }
  sVar1 = *(short *)(param_1 + 0x38);
  sVar2 = *(short *)(param_1 + 0x16);
  *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + sVar1;
  *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x3a) + sVar2;
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x54);
  if (sVar1 != 0) {
    psVar4 = (short *)(*(int *)(param_1 + 0x44) + -2);
    psVar3 = psVar4 + sVar1;
    do {
      psVar4 = psVar4 + 1;
      *psVar4 = *psVar4 + sVar2;
    } while (psVar4 != psVar3);
  }
  FT_GlyphLoader_Prepare();
  return;
}
