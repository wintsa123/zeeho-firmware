// 功能：实现 MD5Decode：解析输入并执行相应处理流程；包含循环遍历，读写参数对象字段。
// 名称：MD5Decode
// 地址：0x2f4cc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void MD5Decode(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  for (uVar1 = 0; uVar1 < param_3; uVar1 = uVar1 + 4) {
    iVar2 = param_2 + uVar1;
    *(uint *)(param_1 + iVar3 * 4) =
         CONCAT13(*(undefined1 *)(iVar2 + 3),
                  CONCAT12(*(undefined1 *)(iVar2 + 2),
                           CONCAT11(*(undefined1 *)(iVar2 + 1),*(undefined1 *)(param_2 + uVar1))));
    iVar3 = iVar3 + 1;
  }
  return;
}
