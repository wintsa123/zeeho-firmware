// 功能：实现 __sanitizer_get_current_allocated_bytes：查询、读取或获取所需数据；调用 FUN_000da378、FUN_000da3c8，根据条件分支处理，返回处理结果。
// 名称：__sanitizer_get_current_allocated_bytes
// 地址：0xda62c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int __sanitizer_get_current_allocated_bytes(void)

{
  int iVar1;
  undefined1 auStack_118 [4];
  uint local_114;
  uint local_108;

  FUN_000da378(auStack_118);
  FUN_000da3c8(auStack_118);
  if (local_108 < local_114) {
    iVar1 = local_114 - local_108;
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
