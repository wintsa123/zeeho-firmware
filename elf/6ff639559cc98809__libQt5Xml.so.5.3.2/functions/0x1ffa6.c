// 功能：实现 nodeName：处理相关业务逻辑；调用 QDomNode::nodeName、FUN_00021d28、FUN_00022106，根据条件分支处理，返回处理结果。
// 名称：nodeName
// 地址：0x1ffa6
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::nodeName() const */

void QDomNode::nodeName(void)

{
  undefined4 *in_r0;
  int *in_r1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 *local_14;
  int *local_10;
  int local_c;

  local_c = *in_r1;
  if (local_c == 0) {
    *in_r0 = &QArrayData::shared_null;
  }
  else if (*(int *)(*(int *)(local_c + 0x24) + 4) == 0) {
    *in_r0 = *(undefined4 *)(local_c + 0x1c);
    FUN_00021d28();
  }
  else {
    local_1c[0] = 0x3a;
    local_18 = local_c + 0x24;
    local_c = local_c + 0x1c;
    local_14 = local_1c;
    local_10 = &local_18;
    FUN_00022106();
  }
  return;
}
