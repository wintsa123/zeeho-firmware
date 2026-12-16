// 功能：实现 plist_is_binary：检查条件或比较数据并返回判断结果；调用 memcmp，操作全局量 DAT_00017a40，根据条件分支处理，返回处理结果。
// 名称：plist_is_binary
// 地址：0x149c0
// 组件：libplist.so
// 反编译器：Ghidra 12.2

bool plist_is_binary(void *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;

  if (param_2 < 8) {
    bVar1 = false;
  }
  else {
    iVar2 = memcmp(param_1,&DAT_00017a40,8);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
