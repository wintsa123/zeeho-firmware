// 功能：实现 CsrBtBslFindIdIndex：查询、读取或获取所需数据；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtBslFindIdIndex
// 地址：0x1bb7ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001bb7e0) */

void CsrBtBslFindIdIndex(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (*(ushort *)(param_1 + 0xc) == param_2) {
      return;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 0x14;
  } while (iVar1 != 8);
  return;
}
