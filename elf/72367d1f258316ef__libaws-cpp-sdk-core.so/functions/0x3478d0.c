// 功能：DocumentView::Materialize() const：用当前视图的 m_json 构造并返回新的 Document 对象。
// 名称：Materialize
// 地址：0x3478d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DocumentView::Materialize() const */

Document * Aws::Utils::DocumentView::Materialize(void)

{
  Document *in_r0;
  undefined4 *in_r1;

  Document::Document(in_r0,(cJSON *)*in_r1);
  return in_r0;
}
