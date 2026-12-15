// 功能：实现 xmlCopyChar：复制、移动或整理数据；调用 xmlCopyCharMultiByte，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlCopyChar
// 地址：0x31a20
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlCopyChar(undefined4 param_1,undefined1 *param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_2 != (undefined1 *)0x0) {
    if (0x7f < param_3) {
      uVar1 = xmlCopyCharMultiByte(param_2,param_3);
      return uVar1;
    }
    *param_2 = (char)param_3;
    uVar1 = 1;
  }
  return uVar1;
}
