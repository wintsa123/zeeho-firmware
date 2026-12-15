// 功能：伪代码仅将两个输入拼接返回，未见摄像头电量显示操作，返回签名待核。
// 名称：viewShowCameraBatt
// 地址：0x17d7ca
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::viewShowCameraBatt(int, bool) */

ulonglong PasswordUL::viewShowCameraBatt(int param_1,bool param_2)

{
  return (ulonglong)CONCAT14(param_2,param_1);
}
