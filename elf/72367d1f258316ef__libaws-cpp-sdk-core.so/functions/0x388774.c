// 功能：读取元素首文本节点并转换为 Int64 值，文本缺失或解析失败时返回调用方给出的默认值。
// 名称：Int64Text
// 地址：0x388774
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::Int64Text(long long) const */

undefined8 Aws::External::tinyxml2::XMLElement::Int64Text(longlong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = in_r2;
  uStack_c = in_r3;
  QueryInt64Text((XMLElement *)param_1,(longlong *)&local_10);
  return CONCAT44(uStack_c,local_10);
}
