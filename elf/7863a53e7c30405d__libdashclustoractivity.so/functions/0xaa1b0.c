// 功能：通过过程链接表转发对 Music::SetSystemVolume 的调用。
// 名称：SetSystemVolume
// 地址：0xaa1b0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void Music::SetSystemVolume(int *param_1)

{
  SetSystemVolume(param_1);
  return;
}
