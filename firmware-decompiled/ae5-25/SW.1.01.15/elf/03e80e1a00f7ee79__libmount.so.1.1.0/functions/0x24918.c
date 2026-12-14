// 功能：实现 mnt_tag_is_valid：检查条件或比较数据并返回判断结果；调用 free、blkid_parse_tag_string、FUN_000248ac，根据条件分支处理，返回处理结果。
// 名称：mnt_tag_is_valid
// 地址：0x24918
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

bool mnt_tag_is_valid(int param_1)

{
  int iVar1;
  void *local_c;

  local_c = (void *)0x0;
  if (param_1 == 0) {
    free((void *)0x0);
    return false;
  }
  iVar1 = blkid_parse_tag_string(param_1,&local_c,0);
  if (iVar1 == 0) {
    iVar1 = FUN_000248ac(local_c);
    free(local_c);
    return iVar1 != 0;
  }
  free(local_c);
  return false;
}
