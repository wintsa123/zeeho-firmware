// 功能：按键（const char*）从 JsonView 取数组：查找对应节点并构造 JsonView，若非空则 AsArray 得到 JsonView 向量；节点缺失时返回空向量。
// 名称：GetArray
// 地址：0x3e9b8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::GetArray(char const*) const */

char * Aws::Crt::JsonView::GetArray(char *param_1)

{
  int *in_r1;
  undefined4 in_r2;
  int iVar1;
  vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>> avStack_30 [16];
  undefined4 local_20;
  undefined4 uStack_1c;
  JsonView aJStack_18 [4];
  aws_json_value *local_14;

  std::vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::vector(avStack_30);
  if (*in_r1 != 0) {
    iVar1 = *in_r1;
    aws_byte_cursor_from_c_str(&local_20,in_r2);
    local_14 = (aws_json_value *)aws_json_value_get_from_object(iVar1,local_20,uStack_1c);
    if (local_14 != (aws_json_value *)0x0) {
      JsonView(aJStack_18,local_14);
      AsArray();
      goto LAB_003e9bfa;
    }
  }
  std::vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::vector
            ((vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>> *)param_1,
             (vector *)avStack_30);
LAB_003e9bfa:
  std::vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::~vector(avStack_30);
  return param_1;
}
