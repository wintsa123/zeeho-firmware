// 功能：实现 __sanitizer_verify_contiguous_container：检查条件或比较数据并返回判断结果；调用 __sanitizer_contiguous_container_find_bad_address，返回处理结果。
// 名称：__sanitizer_verify_contiguous_container
// 地址：0xd6098
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool __sanitizer_verify_contiguous_container(void)

{
  int iVar1;

  iVar1 = __sanitizer_contiguous_container_find_bad_address();
  return iVar1 == 0;
}
