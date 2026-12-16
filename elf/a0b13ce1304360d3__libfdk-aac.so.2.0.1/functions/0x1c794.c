// 功能：实现 aacDecoder_Fill：处理相关业务逻辑；调用 FUN_0005b6c0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：aacDecoder_Fill
// 地址：0x1c794
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 aacDecoder_Fill(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;

  iVar4 = *(int *)(param_1 + 0xc);
  if (0 < iVar4) {
    puVar5 = (undefined4 *)(param_2 + -4);
    puVar3 = (undefined4 *)(param_3 + -4);
    iVar1 = 0;
    do {
      puVar3 = puVar3 + 1;
      iVar2 = iVar1 + 1;
      puVar5 = puVar5 + 1;
      iVar1 = FUN_0005b6c0(*(undefined4 *)(param_1 + 0x14),*puVar5,*puVar3,param_4,iVar1);
      if (iVar1 != 0) {
        return 5;
      }
      iVar1 = iVar2;
      param_4 = param_4 + 4;
    } while (iVar4 != iVar2);
  }
  return 0;
}
