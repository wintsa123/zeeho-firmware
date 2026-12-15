// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlSimpleError，使用字符串 "allocating new item list"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008a5d4
// 地址：0x8a5d4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0008a5d4(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *param_1;
  if (iVar2 == 0) {
    iVar2 = (*xmlMalloc)(0x50);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      __xmlSimpleError(0x10,2,0,0,"allocating new item list");
      return 0xffffffff;
    }
    iVar1 = param_1[1];
    param_1[2] = 0x14;
  }
  else {
    iVar1 = param_1[1];
    iVar3 = param_1[2];
    if (iVar3 <= iVar1) {
      param_1[2] = iVar3 << 1;
      iVar2 = (*xmlRealloc)(iVar2,iVar3 << 3);
      *param_1 = iVar2;
      if (iVar2 == 0) {
        __xmlSimpleError(0x10,2,0,0,"growing item list");
        param_1[2] = 0;
        return 0xffffffff;
      }
      iVar1 = param_1[1];
    }
  }
  param_1[1] = iVar1 + 1;
  *(undefined4 *)(iVar2 + iVar1 * 4) = param_2;
  return 0;
}
