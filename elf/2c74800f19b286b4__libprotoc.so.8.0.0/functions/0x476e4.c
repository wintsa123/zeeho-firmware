// 功能：实现 FilenameIdentifier：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::FilenameIdentifier、std::__cxx11::string::_M_mutate、google::protobuf::FastHexToBuffer、strlen、std::__throw_length_error，使用字符串 "basic_string::append"，根据条件分支处理，包含循环遍历。
// 名称：FilenameIdentifier
// 地址：0x476e4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::FilenameIdentifier(std::__cxx11::string const&) */

cpp * __thiscall google::protobuf::compiler::cpp::FilenameIdentifier(cpp *this,string *param_1)

{
  cpp cVar1;
  char *__s;
  size_t sVar2;
  cpp *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  cpp *pcVar8;
  char acStack_48 [36];

  uVar6 = 0;
  *(undefined4 *)(this + 4) = 0;
  pcVar8 = this + 8;
  this[8] = (cpp)0x0;
  iVar4 = *(int *)(param_1 + 4);
  *(cpp **)this = pcVar8;
  if (iVar4 == 0) {
    return this;
  }
  iVar4 = 0;
  pcVar3 = pcVar8;
  do {
    cVar1 = *(cpp *)(*(int *)param_1 + iVar4);
    if ((((byte)cVar1 & 0xffffffdf) - 0x41 < 0x1a) || ((byte)cVar1 - 0x30 < 10)) {
      uVar7 = uVar6 + 1;
      if (pcVar8 == pcVar3) {
        uVar5 = 0xf;
      }
      else {
        uVar5 = *(uint *)(this + 8);
      }
      if (uVar5 < uVar7) {
        std::__cxx11::string::_M_mutate((uint)this,uVar6,(char *)0x0,0);
        pcVar3 = *(cpp **)this;
      }
      pcVar3[uVar6] = cVar1;
      *(uint *)(this + 4) = uVar7;
      *(undefined1 *)(*(int *)this + uVar7) = 0;
      if (*(uint *)(param_1 + 4) <= iVar4 + 1U) {
        return this;
      }
    }
    else {
      uVar7 = uVar6 + 1;
      if (pcVar8 == pcVar3) {
        uVar5 = 0xf;
      }
      else {
        uVar5 = *(uint *)(this + 8);
      }
      if (uVar5 < uVar7) {
        std::__cxx11::string::_M_mutate((uint)this,uVar6,(char *)0x0,0);
        pcVar3 = *(cpp **)this;
      }
      pcVar3[uVar6] = (cpp)0x5f;
      *(uint *)(this + 4) = uVar7;
      *(undefined1 *)(*(int *)this + uVar7) = 0;
      __s = (char *)google::protobuf::FastHexToBuffer
                              ((uint)*(byte *)(*(int *)param_1 + iVar4),acStack_48);
      sVar2 = strlen(__s);
      if (0x3fffffffU - *(int *)(this + 4) < sVar2) {
        std::__throw_length_error("basic_string::append");
        if (pcVar8 != *(cpp **)this) {
          operator_delete(*(cpp **)this);
        }
                    /* WARNING: Subroutine does not return */
        __cxa_end_cleanup();
      }
      std::__cxx11::string::_M_append((char *)this,(uint)__s);
      if (*(uint *)(param_1 + 4) <= iVar4 + 1U) {
        return this;
      }
    }
    iVar4 = iVar4 + 1;
    pcVar3 = *(cpp **)this;
    uVar6 = *(uint *)(this + 4);
  } while( true );
}
