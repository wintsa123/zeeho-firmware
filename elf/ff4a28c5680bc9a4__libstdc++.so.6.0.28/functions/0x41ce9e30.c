// 功能：实现 close：清理、释放相关资源或注销对象；调用 std::wifstream::close、wfilebuf::close、wios::clear，根据条件分支处理，返回处理结果。
// 名称：close
// 地址：0x41ce9e30
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wifstream::close() */

void __thiscall std::wifstream::close(wifstream *this)

{
  int iVar1;

  iVar1 = wfilebuf::close((wfilebuf *)(this + 8));
  if (iVar1 == 0) {
    wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
                *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 4);
    return;
  }
  return;
}
