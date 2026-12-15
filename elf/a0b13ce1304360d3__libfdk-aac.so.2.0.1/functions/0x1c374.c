// 功能：实现 aacDecoder_ConfigRaw：处理相关业务逻辑；调用 FUN_0005b044，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：aacDecoder_ConfigRaw
// 地址：0x1c374
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 aacDecoder_ConfigRaw(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0xc);
  if (iVar5 != 0) {
    piVar4 = (int *)(param_3 + -4);
    iVar3 = 0;
    do {
      piVar4 = piVar4 + 1;
      if ((*piVar4 != 0) &&
         (iVar1 = FUN_0005b044(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_2 + iVar3 * 4),
                               *piVar4,iVar3), iVar1 != 0)) {
        if (iVar1 == 0x203) {
          uVar2 = 0x200b;
        }
        else if (iVar1 == 0x402) {
          uVar2 = 0x2003;
        }
        else {
          uVar2 = 5;
        }
        if (iVar3 == 0) {
          return uVar2;
        }
        *(int *)(param_1 + 0xc) = iVar3;
        return 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar5 != iVar3);
  }
  return 0;
}
