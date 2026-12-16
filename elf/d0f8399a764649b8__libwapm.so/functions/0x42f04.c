// 功能：实现 StopTimer：清理、释放相关资源或注销对象；调用 webrtc::EventPosix::StopTimer，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：StopTimer
// 地址：0x42f04
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EventPosix::StopTimer() */

undefined4 __thiscall webrtc::EventPosix::StopTimer(EventPosix *this)

{
  int iVar1;

  if (*(int **)(this + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x50) + 8))();
  }
  if (*(int **)(this + 0x54) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x54) + 8))();
  }
  if (*(int **)(this + 0x50) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(this + 0x50) + 0x14))();
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int **)(this + 0x50) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x50) + 4))();
    }
    *(undefined4 *)(this + 0x50) = 0;
  }
  if (*(int **)(this + 0x54) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x54) + 4))();
    *(undefined4 *)(this + 0x54) = 0;
  }
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  return 1;
}
