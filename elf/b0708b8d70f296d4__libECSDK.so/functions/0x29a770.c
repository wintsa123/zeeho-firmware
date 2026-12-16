// 功能：实现 _M_transform：转换、编码或序列化数据；操作全局量 LAB_000e7e70，返回处理结果。
// 名称：_M_transform
// 地址：0x29a770
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::collate<char>::_M_transform(char*, char const*, unsigned int) const */

void __thiscall
std::__cxx11::collate<char>::_M_transform
          (collate<char> *this,char *param_1,char *param_2,uint param_3)

{
  (*(code *)&LAB_000e7e70)(param_1,param_2,param_3,*(undefined4 *)(this + 8));
  return;
}
