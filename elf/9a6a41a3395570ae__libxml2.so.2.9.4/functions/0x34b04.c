// 功能：实现 xmlCopyChar：复制、移动或整理数据；调用 xmlCopyCharMultiByte，根据条件分支处理，读写参数对象字段。
// 名称：xmlCopyChar
// 地址：0x34b04
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlCopyChar(undefined4 param_1,undefined1 *param_2,int param_3)

{
  if (param_2 != (undefined1 *)0x0) {
    if (0x7f < param_3) {
      xmlCopyCharMultiByte(param_2,param_3);
      return;
    }
    *param_2 = (char)param_3;
  }
  return;
}
