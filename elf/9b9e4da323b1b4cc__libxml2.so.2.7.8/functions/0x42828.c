// 功能：实现 xmlGetLineNo：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff、0xfffffffd。
// 名称：xmlGetLineNo
// 地址：0x42828
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlGetLineNo(int param_1)

{
  int iVar1;

  do {
    if (param_1 == 0) {
      return 0xffffffff;
    }
    if (((*(uint *)(param_1 + 4) & 0xfffffffd) == 1) || (*(uint *)(param_1 + 4) - 7 < 2)) {
      return (uint)*(ushort *)(param_1 + 0x38);
    }
    iVar1 = *(int *)(param_1 + 0x1c);
    if ((iVar1 == 0) ||
       (((*(uint *)(iVar1 + 4) & 0xfffffffd) != 1 && (1 < *(uint *)(iVar1 + 4) - 7)))) {
      iVar1 = *(int *)(param_1 + 0x14);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      if (*(int *)(iVar1 + 4) != 1) {
        return 0xffffffff;
      }
    }
    param_1 = iVar1;
  } while( true );
}
