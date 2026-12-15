// 功能：实现 destroy：清理、释放相关资源或注销对象；调用 ImplAudioPlayerAncient::destroy，操作全局量 LAB_00014a7c，返回处理结果。
// 名称：destroy
// 地址：0x18fb8
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioPlayerAncient::destroy() */

void __thiscall ImplAudioPlayerAncient::destroy(ImplAudioPlayerAncient *this)

{
  (*(code *)&LAB_00014a7c)(*(undefined4 *)(this + 4));
  return;
}
