// 功能：实现 threadLoop：处理相关业务逻辑；调用 videoin::InstantReverseCallbackThread::threadLoop、__android_log_print，使用字符串 "VideoInImpl"，并访问全局量 DAT_00031218，根据条件分支处理。
// 名称：threadLoop
// 地址：0x1ca24
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::InstantReverseCallbackThread::threadLoop() */

undefined4 __thiscall
videoin::InstantReverseCallbackThread::threadLoop(InstantReverseCallbackThread *this)

{
  int *piVar1;

  piVar1 = *(int **)(this + 4);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"VideoInImpl",
                        "[InstantReverseCallbackThread] FATAL!! Callback handler is NULL!\n");
  }
  else {
    (**(code **)(*piVar1 + 0x10))(piVar1,*(undefined4 *)(this + 8),DAT_00031218);
  }
  return 0;
}
