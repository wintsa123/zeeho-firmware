// 功能：析构 MemoryOutputStream 对象。
// 名称：~MemoryOutputStream
// 地址：0x37d68
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::MemoryOutputStream::~MemoryOutputStream() */

MemoryOutputStream * __thiscall
google::protobuf::compiler::CommandLineInterface::MemoryOutputStream::~MemoryOutputStream
          (MemoryOutputStream *this)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  ostream *poVar7;
  int iVar8;
  LogMessage *pLVar9;
  string *psVar10;
  MemoryOutputStream *pMVar11;
  char *pcVar12;
  void *extraout_r1;
  int extraout_r1_00;
  ostream *poVar13;
  undefined2 *extraout_r2;
  int iVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  int *unaff_r7;
  uint uVar19;
  int iVar20;
  void *pvVar21;
  void *__dest;
  void *pvVar22;
  char cVar23;
  bool bVar24;
  undefined4 uVar25;
  ostream *local_1d4;
  undefined1 *local_1d0 [2];
  undefined1 auStack_1c8 [16];
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_a0;
  undefined4 local_9c;
  ostream *local_78;
  size_t local_74;
  ostream aoStack_70 [32];
  MemoryOutputStream *local_50;
  undefined4 local_4c;

  *(undefined ***)this = &PTR__MemoryOutputStream_000a0658;
  if (*(int **)(this + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x50) + 4))();
    *(undefined4 *)(this + 0x50) = 0;
  }
  iVar14 = *(int *)(this + 4);
  iVar20 = iVar14 + 8;
  if (*(int *)(iVar14 + 0xc) == 0) {
LAB_00037e50:
    local_50 = this + 8;
    iVar8 = std::
            _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string*>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string*>>>
            ::
            _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
                      (iVar14 + 4,iVar20,&DAT_00071158,&local_50,&local_78);
    if (*(int *)(this + 0x24) == 0) goto LAB_00037df8;
LAB_00037e72:
    uVar16 = *(uint *)(this + 0x3c);
    if ((uVar16 != 0) &&
       (pMVar11 = *(MemoryOutputStream **)(this + 0x38),
       pMVar11[uVar16 - 1] != (MemoryOutputStream)0xa)) {
      uVar19 = uVar16 + 1;
      if (pMVar11 == this + 0x40) {
        uVar17 = 0xf;
      }
      else {
        uVar17 = *(uint *)(this + 0x40);
      }
      if (uVar17 < uVar19) {
        std::__cxx11::string::_M_mutate((uint)(this + 0x38),uVar16,(char *)0x0,0);
        pMVar11 = *(MemoryOutputStream **)(this + 0x38);
      }
      pMVar11[uVar16] = (MemoryOutputStream)0xa;
      *(uint *)(this + 0x3c) = uVar19;
      *(undefined1 *)(*(int *)(this + 0x38) + uVar19) = 0;
    }
    unaff_r7 = *(int **)(iVar8 + 0x28);
    if (unaff_r7 == (int *)0x0) {
      poVar7 = std::__ostream_insert<char,std::char_traits<char>>
                         ((ostream *)&std::cerr,*(char **)(this + 8),*(int *)(this + 0xc));
      iVar20 = 0x2f;
      pcVar12 = ": Tried to insert into file that doesn\'t exist.";
      goto LAB_00037e1a;
    }
    local_1b8 = *(undefined4 *)(this + 0x20);
    local_1b4 = *(undefined4 *)(this + 0x24);
    pvVar21 = (void *)0x0;
    local_18c = 0xffffffff;
    local_190 = 0;
    local_114 = 0xffffffff;
    local_ec = 0xffffffff;
    local_c4 = 0xffffffff;
    local_9c = 0xffffffff;
    local_74 = 0xffffffff;
    local_4c = 0xffffffff;
    local_168 = 0;
    uStack_164 = 0xffffffff;
    local_13c = 0xffffffff;
    local_118 = 0;
    local_f0 = 0;
    local_c8 = 0;
    local_a0 = 0;
    local_78 = (ostream *)0x0;
    local_50 = (MemoryOutputStream *)0x0;
    local_140 = 0;
    google::protobuf::strings::Substitute_abi_cxx11_
              ((char *)local_1d0,(SubstituteArg *)"@@protoc_insertion_point($0)",
               (SubstituteArg *)&local_1b8,(SubstituteArg *)&local_190,(SubstituteArg *)&local_168,
               (SubstituteArg *)&local_140,(SubstituteArg *)&local_118,(SubstituteArg *)&local_f0,
               (SubstituteArg *)&local_c8,(SubstituteArg *)&local_a0,(SubstituteArg *)&local_78);
    iVar20 = std::__cxx11::string::find((char *)unaff_r7,(uint)local_1d0[0],0);
    if (iVar20 == -1) {
      poVar7 = std::__ostream_insert<char,std::char_traits<char>>
                         ((ostream *)&std::cerr,*(char **)(this + 8),*(int *)(this + 0xc));
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,": insertion point \"",0x13);
      poVar7 = std::__ostream_insert<char,std::char_traits<char>>
                         (poVar7,*(char **)(this + 0x20),*(int *)(this + 0x24));
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,"\" not found.",0xc);
      piVar18 = *(int **)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0x7c);
      pvVar21 = (void *)0x0;
      if (piVar18 != (int *)0x0) {
        if ((char)piVar18[7] == '\0') {
          std::ctype<char>::_M_widen_init();
          if (*(code **)(*piVar18 + 0x18) != std::ctype<char>::do_widen) {
            (**(code **)(*piVar18 + 0x18))(piVar18,10);
          }
        }
        std::ostream::put((char)poVar7);
        std::ostream::flush();
        *(undefined1 *)(*(int *)(this + 4) + 0x20) = 1;
        if (local_1d0[0] == auStack_1c8) goto LAB_00038082;
        goto LAB_00038062;
      }
      goto LAB_0003824a;
    }
    iVar20 = std::__cxx11::string::rfind((char)unaff_r7,10);
    if (iVar20 == -1) {
      uVar16 = std::__cxx11::string::find_first_not_of((char *)unaff_r7,0x70944,0);
      local_78 = aoStack_70;
      if ((uint)unaff_r7[1] < uVar16) {
        uVar16 = unaff_r7[1];
      }
      std::__cxx11::string::_M_construct<char_const*>
                ((SubstituteArg *)&local_78,*unaff_r7,*unaff_r7 + uVar16,0);
      if (local_74 == 0) {
        uVar16 = *(uint *)(this + 0x38);
        pvVar21 = (void *)0x0;
LAB_00038118:
        std::__cxx11::string::_M_replace((uint)unaff_r7,(uint)pvVar21,(char *)0x0,uVar16);
      }
      else {
        iVar20 = *(int *)(this + 0x3c);
        if (iVar20 != 0) {
LAB_00037f96:
          iVar14 = 0;
          poVar13 = (ostream *)(*(int *)(this + 0x38) + -1);
          poVar7 = (ostream *)(iVar20 + -1 + *(int *)(this + 0x38));
          do {
            poVar13 = poVar13 + 1;
            if (*poVar13 == (ostream)0xa) {
              iVar14 = iVar14 + local_74;
            }
          } while (poVar7 != poVar13);
          cVar23 = (char)iVar20 + (char)iVar14;
          goto LAB_00037fb4;
        }
        pvVar21 = (void *)0x0;
        iVar14 = 0;
        cVar23 = '\0';
LAB_00037fbc:
        uVar25 = 0;
        std::__cxx11::string::_M_replace_aux((uint)unaff_r7,(uint)pvVar21,0,cVar23);
        if (unaff_r7[1] == 0) {
          pvVar22 = pvVar21;
          if (*(int *)(this + 0x3c) != 0) goto LAB_00037fdc;
          iVar20 = 0;
          uVar16 = 0;
        }
        else {
          iVar20 = *unaff_r7;
          uVar16 = 0;
          pvVar22 = (void *)(iVar20 + (int)pvVar21);
          if (*(int *)(this + 0x3c) != 0) {
LAB_00037fdc:
            uVar19 = 0;
            do {
              memcpy(pvVar22,local_78,local_74);
              __dest = (void *)((int)pvVar22 + local_74);
              iVar20 = std::__cxx11::string::find((char)this + '8',10);
              uVar17 = iVar20 + 1;
              pvVar22 = (void *)((int)__dest + (uVar17 - uVar19));
              memcpy(__dest,(void *)(uVar19 + *(int *)(this + 0x38)),uVar17 - uVar19);
              uVar16 = *(uint *)(this + 0x3c);
              uVar19 = uVar17;
            } while (uVar17 < uVar16);
            iVar20 = 0;
            if (unaff_r7[1] != 0) {
              iVar20 = *unaff_r7;
            }
          }
        }
        if (pvVar22 != (void *)((int)pvVar21 + iVar20 + uVar16 + iVar14)) {
          google::protobuf::internal::LogMessage::LogMessage
                    ((LogMessage *)&local_50,3,"google/protobuf/compiler/command_line_interface.cc",
                     0x22e,uVar25);
          pLVar9 = (LogMessage *)
                   google::protobuf::internal::LogMessage::operator<<
                             ((LogMessage *)&local_50,
                              "CHECK failed: (target_ptr) == (string_as_array(target) + pos + data_.size() + indent_size): "
                             );
          google::protobuf::internal::LogFinisher::operator=((LogFinisher *)&local_a0,pLVar9);
          google::protobuf::internal::LogMessage::~LogMessage((LogMessage *)&local_50);
        }
      }
      local_1d4 = aoStack_70;
      if (local_78 != local_1d4) {
        operator_delete(local_78);
      }
      if (local_1d0[0] == auStack_1c8) goto LAB_00038082;
LAB_00038062:
      operator_delete(local_1d0[0]);
      goto LAB_00038082;
    }
    pvVar21 = (void *)(iVar20 + 1);
    poVar7 = aoStack_70;
    iVar20 = std::__cxx11::string::find_first_not_of((char *)unaff_r7,0x70944,(uint)pvVar21);
    local_78 = poVar7;
    if ((void *)unaff_r7[1] < pvVar21) {
      std::__throw_out_of_range_fmt
                ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                 "basic_string::basic_string",pvVar21);
      goto LAB_0003824a;
    }
    uVar16 = unaff_r7[1] - (int)pvVar21;
    if ((uint)(iVar20 - (int)pvVar21) < uVar16) {
      uVar16 = iVar20 - (int)pvVar21;
    }
    std::__cxx11::string::_M_construct<char_const*>
              ((SubstituteArg *)&local_78,*unaff_r7 + (int)pvVar21,*unaff_r7 + (int)pvVar21 + uVar16
               ,0);
    if (local_74 != 0) {
      iVar20 = *(int *)(this + 0x3c);
      if (iVar20 != 0) goto LAB_00037f96;
      iVar14 = 0;
      cVar23 = '\0';
LAB_00037fb4:
      if ((void *)unaff_r7[1] < pvVar21) goto LAB_0003825e;
      goto LAB_00037fbc;
    }
    pvVar22 = (void *)unaff_r7[1];
    uVar16 = *(uint *)(this + 0x38);
    if (pvVar21 <= pvVar22) goto LAB_00038118;
  }
  else {
    unaff_r7 = *(int **)(this + 0xc);
    pvVar21 = *(void **)(this + 8);
    iVar6 = *(int *)(iVar14 + 0xc);
    iVar8 = iVar20;
    do {
      piVar15 = *(int **)(iVar6 + 0x14);
      piVar18 = piVar15;
      if (unaff_r7 <= piVar15) {
        piVar18 = unaff_r7;
      }
      if ((piVar18 == (int *)0x0) ||
         (iVar5 = memcmp(*(void **)(iVar6 + 0x10),pvVar21,(size_t)piVar18), iVar5 == 0)) {
        iVar5 = (int)piVar15 - (int)unaff_r7;
      }
      if (iVar5 < 0) {
        iVar5 = *(int *)(iVar6 + 0xc);
      }
      else {
        iVar5 = *(int *)(iVar6 + 8);
        iVar8 = iVar6;
      }
      iVar6 = iVar5;
    } while (iVar5 != 0);
    bVar24 = iVar20 == iVar8;
    iVar20 = iVar8;
    if (bVar24) goto LAB_00037e50;
    piVar15 = *(int **)(iVar8 + 0x14);
    piVar18 = unaff_r7;
    if (piVar15 <= unaff_r7) {
      piVar18 = piVar15;
    }
    if ((piVar18 == (int *)0x0) ||
       (iVar6 = memcmp(pvVar21,*(void **)(iVar8 + 0x10),(size_t)piVar18), iVar6 == 0)) {
      iVar6 = (int)unaff_r7 - (int)piVar15;
    }
    if (iVar6 < 0) goto LAB_00037e50;
    if (*(int *)(this + 0x24) != 0) goto LAB_00037e72;
LAB_00037df8:
    if (*(int *)(iVar8 + 0x28) == 0) {
      psVar10 = operator_new(0x18);
      *(undefined4 *)(psVar10 + 4) = 0;
      psVar10[8] = (string)0x0;
      *(string **)psVar10 = psVar10 + 8;
      *(string **)(iVar8 + 0x28) = psVar10;
      std::__cxx11::string::swap(psVar10);
      goto LAB_00038082;
    }
    poVar7 = std::__ostream_insert<char,std::char_traits<char>>
                       ((ostream *)&std::cerr,*(char **)(this + 8),*(int *)(this + 0xc));
    iVar20 = 0x25;
    pcVar12 = ": Tried to write the same file twice.";
LAB_00037e1a:
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,pcVar12,iVar20);
    piVar18 = *(int **)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0x7c);
    pvVar21 = (void *)0x0;
    if (piVar18 != (int *)0x0) {
      if ((char)piVar18[7] == '\0') {
        std::ctype<char>::_M_widen_init();
        if (*(code **)(*piVar18 + 0x18) != std::ctype<char>::do_widen) {
          (**(code **)(*piVar18 + 0x18))(piVar18,10);
        }
      }
      std::ostream::put((char)poVar7);
      std::ostream::flush();
      *(undefined1 *)(*(int *)(this + 4) + 0x20) = 1;
LAB_00038082:
      if (*(int **)(this + 0x50) != (int *)0x0) {
        (**(code **)(**(int **)(this + 0x50) + 4))();
      }
      if (*(MemoryOutputStream **)(this + 0x38) != this + 0x40) {
        operator_delete(*(MemoryOutputStream **)(this + 0x38));
      }
      if (*(MemoryOutputStream **)(this + 0x20) != this + 0x28) {
        operator_delete(*(MemoryOutputStream **)(this + 0x20));
      }
      if (*(MemoryOutputStream **)(this + 8) != this + 0x10) {
        operator_delete(*(MemoryOutputStream **)(this + 8));
      }
      google::protobuf::io::ZeroCopyOutputStream::~ZeroCopyOutputStream
                ((ZeroCopyOutputStream *)this);
      return this;
    }
LAB_0003824a:
    std::__throw_bad_cast();
    pvVar22 = extraout_r1;
  }
  std::__throw_out_of_range_fmt
            ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace",
             pvVar21,pvVar22);
LAB_0003825e:
  std::__throw_out_of_range_fmt
            ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::insert",pvVar21
            );
  uVar1 = *(ushort *)(extraout_r1_00 + 0x14);
  uVar2 = *(ushort *)(unaff_r7 + 4);
  uVar3 = *(ushort *)(uVar1 + 10);
  pMVar11 = (MemoryOutputStream *)(uint)uVar3;
  uVar4 = *extraout_r2;
  *(ushort *)(extraout_r1_00 + 0x3a) = uVar1;
  *(ushort *)(pMVar11 + 0x3c) = uVar1;
  *(ushort *)(pMVar11 + 0x3c) = uVar2 >> 9;
  poVar7[0x19] = SUB21(uVar4,0);
  *(char *)(uVar1 + 0x18) = (char)uVar3;
  pMVar11[0x18] = SUB21(uVar1,0);
  *(ushort *)(poVar7 + 0x36) = uVar2 >> 9;
  *(ushort *)((int)unaff_r7 + 0x36) = uVar3;
  *(MemoryOutputStream *)(extraout_r1_00 + 0x18) = SUB21(uVar1,0);
  ~MemoryOutputStream(pMVar11);
  operator_delete(pMVar11,0x54);
  return pMVar11;
}
