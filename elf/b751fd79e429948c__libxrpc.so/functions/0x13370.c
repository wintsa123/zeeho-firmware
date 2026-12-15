// 功能：实现 queue：处理相关业务逻辑；调用 ASyncTransformor::queue、malloc、LogPrint、exit、free，使用字符串 "<3>[xrpc-serve][%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：queue
// 地址：0x13370
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* ASyncTransformor::queue(void*, unsigned char*, int) */

undefined4 __thiscall
ASyncTransformor::queue(ASyncTransformor *this,void *param_1,uchar *param_2,int param_3)

{
  int iVar1;
  undefined4 *__ptr;
  void *__dest;
  _List_node_base *p_Var2;
  undefined4 uVar3;

  __ptr = malloc(0xc);
  if (__ptr == (undefined4 *)0x0) {
    LogPrint("<3>[xrpc-serve][%s %s %s %d] ERR: ","","src/ASyncTransformor.cpp","queue",0x3a,
             "alloc callee func info buffer failed\n");
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = 0;
    if (param_2 != (uchar *)0x0) {
      iVar1 = param_3;
    }
    *__ptr = param_1;
    if ((param_2 == (uchar *)0x0 || param_3 == 0) || iVar1 < 0) {
      LogPrint("<4>[xrpc-serve][%s %s %s %d] BUG: ","","src/ASyncTransformor.cpp","queue",0x3f,
               "0 < size && NULL != data\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    __dest = malloc(param_3);
    __ptr[1] = __dest;
    if (__dest == (void *)0x0) {
      free(__ptr);
      LogPrint("<3>[xrpc-serve][%s %s %s %d] ERR: ","","src/ASyncTransformor.cpp","queue",0x45,
               "alloc input param data buffer failed\n");
      uVar3 = 0xffffffff;
    }
    else {
      memcpy(__dest,param_2,param_3);
      __ptr[2] = param_3;
      XOSAL::Mutex::lock();
      p_Var2 = operator_new(0xc);
      *(undefined4 **)(p_Var2 + 8) = __ptr;
      std::__detail::_List_node_base::_M_hook(p_Var2);
      *(int *)(this + 0x1c) = *(int *)(this + 0x1c) + 1;
      XOSAL::Mutex::unlock();
      XOSAL::Semaphore::signal();
      uVar3 = 0;
    }
  }
  return uVar3;
}
