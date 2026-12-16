// 功能：实现 Previous：处理相关业务逻辑；调用 webrtc::ListWrapper::Previous，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Previous
// 地址：0x418a2
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ListWrapper::Previous(webrtc::ListItem*) const */

undefined4 __thiscall webrtc::ListWrapper::Previous(ListWrapper *this,ListItem *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != (ListItem *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  return uVar1;
}
