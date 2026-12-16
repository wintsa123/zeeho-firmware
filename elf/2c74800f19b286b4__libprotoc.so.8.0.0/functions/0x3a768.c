// 功能：实现 WriteDescriptorSet：设置、写入或发送数据；调用 google::protobuf::compiler::CommandLineInterface::WriteDescriptorSet、google::protobuf::FileDescriptorSet::FileDescriptorSet、google::protobuf::internal::RepeatedPtrFieldBase::Reserve、operator_new、google::protobuf::FileDesc…
// 名称：WriteDescriptorSet
// 地址：0x3a768
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::WriteDescriptorSet(std::vector<google::protobuf::FileDescriptor
   const*, std::allocator<google::protobuf::FileDescriptor const*> >) */

int __thiscall
google::protobuf::compiler::CommandLineInterface::WriteDescriptorSet
          (CommandLineInterface *this,int *param_2)

{
  FileDescriptorProto *this_00;
  ostream *poVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  FileDescriptorSet aFStack_88 [8];
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  set asStack_68 [4];
  undefined4 local_64;
  _Rb_tree_node *local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 local_54;

  google::protobuf::FileDescriptorSet::FileDescriptorSet(aFStack_88);
  if (this[0x104] == (CommandLineInterface)0x0) {
    iVar4 = *param_2;
    if (param_2[1] != iVar4) {
      uVar5 = 0;
      do {
        if (local_78 <= local_7c) {
          if (local_78 == local_74) {
            google::protobuf::internal::RepeatedPtrFieldBase::Reserve((int)&local_80);
          }
          local_78 = local_78 + 1;
          this_00 = operator_new(0x88);
          google::protobuf::FileDescriptorProto::FileDescriptorProto(this_00);
          iVar4 = *param_2;
          *(FileDescriptorProto **)(local_80 + local_7c * 4) = this_00;
        }
        local_7c = local_7c + 1;
        google::protobuf::FileDescriptor::CopyTo(*(FileDescriptorProto **)(iVar4 + uVar5 * 4));
        if (this[0x105] != (CommandLineInterface)0x0) {
          google::protobuf::FileDescriptor::CopySourceCodeInfoTo
                    (*(FileDescriptorProto **)(*param_2 + uVar5 * 4));
        }
        uVar5 = uVar5 + 1;
        iVar4 = *param_2;
      } while (uVar5 < (uint)(param_2[1] - iVar4 >> 2));
    }
  }
  else {
    iVar4 = *param_2;
    uVar5 = 0;
    local_5c = &local_64;
    local_64 = 0;
    local_60 = (_Rb_tree_node *)0x0;
    local_54 = 0;
    local_58 = local_5c;
    if (iVar4 != param_2[1]) {
      do {
        GetTransitiveDependencies
                  (*(FileDescriptor **)(iVar4 + uVar5 * 4),(bool)this[0x105],asStack_68,
                   (RepeatedPtrField *)&local_80);
        iVar4 = *param_2;
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(param_2[1] - iVar4 >> 2));
    }
    std::
    _Rb_tree<google::protobuf::FileDescriptor_const*,google::protobuf::FileDescriptor_const*,std::_Identity<google::protobuf::FileDescriptor_const*>,std::less<google::protobuf::FileDescriptor_const*>,std::allocator<google::protobuf::FileDescriptor_const*>>
    ::_M_erase((_Rb_tree<google::protobuf::FileDescriptor_const*,google::protobuf::FileDescriptor_const*,std::_Identity<google::protobuf::FileDescriptor_const*>,std::less<google::protobuf::FileDescriptor_const*>,std::allocator<google::protobuf::FileDescriptor_const*>>
                *)asStack_68,local_60);
  }
  while (iVar4 = open(*(char **)(this + 0xec),0x241,0x1b6), iVar4 < 0) {
    piVar6 = __errno_location();
    if (*piVar6 != 4) {
      perror(*(char **)(this + 0xec));
      google::protobuf::FileDescriptorSet::~FileDescriptorSet(aFStack_88);
      return 0;
    }
  }
  google::protobuf::io::FileOutputStream::FileOutputStream((FileOutputStream *)asStack_68,iVar4,-1);
  iVar4 = google::protobuf::MessageLite::SerializeToZeroCopyStream
                    ((ZeroCopyOutputStream *)aFStack_88);
  if (iVar4 == 0) {
    poVar1 = std::__ostream_insert<char,std::char_traits<char>>
                       ((ostream *)&std::cerr,*(char **)(this + 0xec),*(int *)(this + 0xf0));
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,": ",2);
    pcVar2 = strerror((int)local_58);
    if (pcVar2 == (char *)0x0) {
      std::ios::clear(poVar1 + *(int *)(*(int *)poVar1 + -0xc),
                      *(uint *)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0x14) | 1);
    }
    else {
      sVar3 = strlen(pcVar2);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,pcVar2,sVar3);
    }
    piVar6 = *(int **)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0x7c);
    if (piVar6 == (int *)0x0) {
LAB_0003a9e8:
      std::__throw_bad_cast();
      google::protobuf::FileDescriptorSet::~FileDescriptorSet(aFStack_88);
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    if ((char)piVar6[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      if (*(code **)(*piVar6 + 0x18) != std::ctype<char>::do_widen) {
        (**(code **)(*piVar6 + 0x18))(piVar6,10);
      }
    }
    std::ostream::put((char)poVar1);
    std::ostream::flush();
    google::protobuf::io::FileOutputStream::Close();
  }
  else {
    iVar4 = google::protobuf::io::FileOutputStream::Close();
    if (iVar4 != 0) goto LAB_0003a87a;
    poVar1 = std::__ostream_insert<char,std::char_traits<char>>
                       ((ostream *)&std::cerr,*(char **)(this + 0xec),*(int *)(this + 0xf0));
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,": ",2);
    pcVar2 = strerror((int)local_58);
    if (pcVar2 == (char *)0x0) {
      std::ios::clear(poVar1 + *(int *)(*(int *)poVar1 + -0xc),
                      *(uint *)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0x14) | 1);
    }
    else {
      sVar3 = strlen(pcVar2);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,pcVar2,sVar3);
    }
    piVar6 = *(int **)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0x7c);
    if (piVar6 == (int *)0x0) {
      std::__throw_bad_cast();
      goto LAB_0003a9e8;
    }
    if ((char)piVar6[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      if (*(code **)(*piVar6 + 0x18) != std::ctype<char>::do_widen) {
        (**(code **)(*piVar6 + 0x18))(piVar6,10);
      }
    }
    std::ostream::put((char)poVar1);
    std::ostream::flush();
  }
  iVar4 = 0;
LAB_0003a87a:
  google::protobuf::io::FileOutputStream::~FileOutputStream((FileOutputStream *)asStack_68);
  google::protobuf::FileDescriptorSet::~FileDescriptorSet(aFStack_88);
  return iVar4;
}
