// 功能：EventStreamBuf：写入 ToDecoder。
// 名称：writeToDecoder
// 地址：0x3655da
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamBuf::writeToDecoder() */

void __thiscall Aws::Utils::Event::EventStreamBuf::writeToDecoder(EventStreamBuf *this)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ostream *poVar6;
  ostringstream aoStack_e0 [200];
  int *local_18;
  uint local_14;

  uVar2 = std::streambuf::pptr();
  uVar3 = std::streambuf::pbase();
  if (uVar3 < uVar2) {
    uVar2 = std::streambuf::epptr();
    uVar3 = std::streambuf::pptr();
    if (uVar2 < uVar3) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("epptr() >= pptr()",
                    "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/event/EventStreamBuf.cpp"
                    ,0x29,"void Aws::Utils::Event::EventStreamBuf::writeToDecoder()");
    }
    iVar4 = std::streambuf::pptr();
    iVar5 = std::streambuf::pbase();
    local_14 = iVar4 - iVar5;
    EventStreamDecoder::Pump(*(EventStreamDecoder **)(this + 0x100),(Array *)(this + 0x20),local_14)
    ;
    bVar1 = EventStreamDecoder::operator_cast_to_bool(*(EventStreamDecoder **)(this + 0x100));
    if (bVar1) {
      std::streambuf::pbump((int)this);
    }
    else {
      iVar4 = Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)(this + 0x20));
      std::ostream::write((char *)(this + 0x38),iVar4);
      iVar4 = std::ios::fail();
      if (iVar4 != 0) {
        local_18 = (int *)Logging::GetLogSystem();
        if ((local_18 == (int *)0x0) || (iVar4 = (**(code **)(*local_18 + 8))(local_18), iVar4 < 2))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream(aoStack_e0);
          poVar6 = std::operator<<((ostream *)aoStack_e0,"Failed to write ");
          poVar6 = (ostream *)std::ostream::operator<<(poVar6,local_14);
          poVar6 = std::operator<<(poVar6," (eof: ");
          bVar1 = (bool)std::ios::eof();
          poVar6 = (ostream *)std::ostream::operator<<(poVar6,bVar1);
          poVar6 = std::operator<<(poVar6,", bad: ");
          bVar1 = (bool)std::ios::bad();
          poVar6 = (ostream *)std::ostream::operator<<(poVar6,bVar1);
          std::operator<<(poVar6,")");
          (**(code **)(*local_18 + 0x14))(local_18,2,"EventStreamBuf",aoStack_e0);
          std::__cxx11::ostringstream::~ostringstream(aoStack_e0);
        }
      }
    }
  }
  return;
}
