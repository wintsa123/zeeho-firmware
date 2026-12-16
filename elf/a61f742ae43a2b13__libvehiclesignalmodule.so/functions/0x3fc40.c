// 功能：析构 SimpleStringStream 对象。
// 名称：~SimpleStringStream
// 地址：0x3fc40
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003f89e) */
/* WARNING: Removing unreachable block (ram,0x0003f88c) */
/* WARNING: Removing unreachable block (ram,0x0003f884) */
/* WARNING: Removing unreachable block (ram,0x0003f896) */
/* WARNING: Removing unreachable block (ram,0x0003f878) */
/* Aws::SimpleStringStream::~SimpleStringStream() */

SimpleStringStream * __thiscall
Aws::SimpleStringStream::~SimpleStringStream(SimpleStringStream *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[8];
  *(int *)(this + 8) = in_r1[9];
  Aws::Utils::Stream::SimpleStreamBuf::~SimpleStreamBuf((SimpleStreamBuf *)(this + 0xc));
  std::iostream::~iostream((iostream *)this);
  return this;
}
