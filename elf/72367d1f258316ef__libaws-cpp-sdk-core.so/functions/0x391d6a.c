// 功能：将 ResponseStream 自身登记到流的 ios_base::pword(xindex) 槽位，注册 xalloc 索引以便回调获知。
// 名称：RegisterStream
// 地址：0x391d6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::ResponseStream::RegisterStream() */

void __thiscall Aws::Utils::Stream::ResponseStream::RegisterStream(ResponseStream *this)

{
  undefined4 *puVar1;

  if (*(int *)this != 0) {
    puVar1 = (undefined4 *)
             std::ios_base::pword
                       ((ios_base *)(*(int *)(**(int **)this + -0xc) + *(int *)this),xindex);
    if ((ResponseStream *)*puVar1 == (ResponseStream *)0x0) {
      std::ios_base::register_callback
                ((_func_void_event_ios_base_ptr_int *)
                 (*(int *)this + *(int *)(**(int **)this + -0xc)),(int)StreamCallback);
    }
    else if ((ResponseStream *)*puVar1 == this) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("pThat != this",
                    "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/stream/ResponseStream.cpp"
                    ,0x61,"void Aws::Utils::Stream::ResponseStream::RegisterStream()");
    }
    puVar1 = (undefined4 *)
             std::ios_base::pword
                       ((ios_base *)(*(int *)(**(int **)this + -0xc) + *(int *)this),xindex);
    *puVar1 = this;
  }
  return;
}
