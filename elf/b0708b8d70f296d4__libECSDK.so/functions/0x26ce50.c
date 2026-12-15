// 功能：实现 _M_set_buffer：设置、写入或发送数据；调用 std::wfilebuf::_M_set_buffer，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_set_buffer
// 地址：0x26ce50
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wfilebuf::_M_set_buffer(int) */

void __thiscall std::wfilebuf::_M_set_buffer(wfilebuf *this,int param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 0x5c);
  if (((uint)(0 < param_1) & *(uint *)(this + 0x40) >> 3) == 0) {
    *(int *)(this + 4) = iVar1;
    *(int *)(this + 8) = iVar1;
    *(int *)(this + 0xc) = iVar1;
    if ((param_1 == 0 && (*(uint *)(this + 0x40) & 0x11) != 0) && (1 < *(uint *)(this + 0x60))) {
      *(int *)(this + 0x14) = iVar1;
      *(int *)(this + 0x10) = iVar1;
      *(uint *)(this + 0x18) = iVar1 + (*(uint *)(this + 0x60) + 0x3fffffff) * 4;
      return;
    }
  }
  else {
    *(int *)(this + 4) = iVar1;
    *(int *)(this + 8) = iVar1;
    *(int *)(this + 0xc) = iVar1 + param_1 * 4;
  }
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}
