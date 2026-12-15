// 功能：实现 Finish：构造异常对象并抛出异常；调用 google::protobuf::internal::LogMessage::Finish、InitLogSilencerCountOnce、Mutex::Lock、Mutex::Unlock、__cxa_allocate_exception，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_00055268，根据条件分支处理。
// 名称：Finish
// 地址：0x55258
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::LogMessage::Finish() */

void __thiscall google::protobuf::internal::LogMessage::Finish(LogMessage *this)

{
  Mutex *this_00;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *__dest;
  undefined4 uVar3;
  uint __n;
  undefined1 *__src;
  uint local_1c [2];

  iVar1 = *(int *)this;
  if (iVar1 == 3) {
LAB_00055268:
    (*DAT_000c12e4)(iVar1,*(undefined4 *)(this + 4),*(undefined4 *)(this + 8),this + 0xc);
  }
  else {
    InitLogSilencerCountOnce();
    this_00 = DAT_000c1318;
    Mutex::Lock(DAT_000c1318);
    iVar1 = DAT_000c131c;
    Mutex::Unlock(this_00);
    if (iVar1 < 1) {
      iVar1 = *(int *)this;
      goto LAB_00055268;
    }
  }
  if (*(int *)this != 3) {
    return;
  }
  puVar2 = (undefined4 *)__cxa_allocate_exception(0x24);
  uVar3 = *(undefined4 *)(this + 8);
  __src = *(undefined1 **)(this + 0xc);
  __n = *(uint *)(this + 0x10);
  __dest = puVar2 + 5;
  puVar2[1] = *(undefined4 *)(this + 4);
  puVar2[2] = uVar3;
  *puVar2 = &PTR__FatalException_000becd0;
  puVar2[3] = __dest;
  if ((__src + __n != (undefined1 *)0x0) && (__src == (undefined1 *)0x0)) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_1c[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(undefined1 *)(puVar2 + 5) = *__src;
      goto LAB_000552f4;
    }
    if (__n == 0) goto LAB_000552f4;
  }
  else {
    __dest = (undefined4 *)std::__cxx11::string::_M_create(puVar2 + 3,(uint)local_1c);
    puVar2[3] = __dest;
    puVar2[5] = local_1c[0];
  }
  memcpy(__dest,__src,__n);
LAB_000552f4:
  puVar2[4] = local_1c[0];
  *(undefined1 *)(puVar2[3] + local_1c[0]) = 0;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar2,&FatalException::typeinfo,FatalException::~FatalException);
}
