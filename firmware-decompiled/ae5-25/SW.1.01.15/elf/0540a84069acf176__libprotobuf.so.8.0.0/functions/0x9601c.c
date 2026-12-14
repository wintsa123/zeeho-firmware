// 功能：实现 ConsumeBlockComment：处理相关业务逻辑；调用 google::protobuf::io::Tokenizer::ConsumeBlockComment、NextChar、std::__cxx11::string::_M_append、std::__throw_out_of_range_fmt、__pos，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，并访问全局量 LAB_00096044，根据条件分支处理。
// 名称：ConsumeBlockComment
// 地址：0x9601c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::Tokenizer::ConsumeBlockComment(std::__cxx11::string*) */

void __thiscall
google::protobuf::io::Tokenizer::ConsumeBlockComment(Tokenizer *this,string *param_1)

{
  int iVar1;
  Tokenizer TVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int *unaff_r8;
  code *pcVar12;
  int *piVar13;
  bool bVar14;
  int local_44;
  int *local_40;
  int local_3c;
  int local_38 [5];

  uVar5 = *(undefined4 *)(this + 0x6c);
  iVar6 = *(int *)(this + 0x70);
  if (param_1 != (string *)0x0) {
    *(string **)(this + 0x74) = param_1;
    *(undefined4 *)(this + 0x78) = *(undefined4 *)(this + 100);
  }
  TVar2 = this[0x58];
LAB_00096044:
  do {
    while( true ) {
      while (((byte)TVar2 & 0xdf) != 10 && (TVar2 != (Tokenizer)0x0 && TVar2 != (Tokenizer)0x2f)) {
        NextChar(this);
        TVar2 = this[0x58];
      }
      if (TVar2 != (Tokenizer)0xa) break;
      NextChar(this);
      if (param_1 != (string *)0x0) {
        iVar1 = *(int *)(this + 0x78);
        if (*(int *)(this + 100) != iVar1) {
          if (0x3fffffffU - *(int *)(*(char **)(this + 0x74) + 4) <
              (uint)(*(int *)(this + 100) - iVar1)) goto LAB_00096326;
          std::__cxx11::string::_M_append(*(char **)(this + 0x74),iVar1 + *(int *)(this + 0x5c));
        }
        *(undefined4 *)(this + 0x74) = 0;
        *(undefined4 *)(this + 0x78) = 0xffffffff;
      }
      while( true ) {
        TVar2 = this[0x58];
        if (0x17 < (byte)((char)TVar2 - 9)) break;
        if (-1 < (int)((0x80001dU >> (uint)(byte)((char)TVar2 - 9)) << 0x1f)) goto LAB_0009625c;
        NextChar(this);
      }
      if (TVar2 == (Tokenizer)0x2a) {
        NextChar(this);
        TVar2 = this[0x58];
        if (TVar2 == (Tokenizer)0x2f) {
          NextChar(this);
          return;
        }
      }
LAB_0009625c:
      if (param_1 != (string *)0x0) {
        *(string **)(this + 0x74) = param_1;
        *(undefined4 *)(this + 0x78) = *(undefined4 *)(this + 100);
      }
    }
    if (TVar2 == (Tokenizer)0x2a) {
      NextChar(this);
      TVar2 = this[0x58];
      if (TVar2 == (Tokenizer)0x2f) {
        NextChar(this);
        if (param_1 == (string *)0x0) {
          return;
        }
        iVar6 = *(int *)(this + 0x78);
        if (*(int *)(this + 100) != iVar6) {
          if (0x3fffffffU - *(int *)(*(char **)(this + 0x74) + 4) <
              (uint)(*(int *)(this + 100) - iVar6)) goto LAB_00096326;
          std::__cxx11::string::_M_append(*(char **)(this + 0x74),iVar6 + *(int *)(this + 0x5c));
        }
        *(undefined4 *)(this + 0x78) = 0xffffffff;
        uVar9 = *(uint *)(param_1 + 4);
        *(undefined4 *)(this + 0x74) = 0;
        uVar4 = uVar9 - 2;
        uVar10 = uVar9;
        if (uVar4 <= uVar9) {
          *(uint *)(param_1 + 4) = uVar4;
          uVar10 = *(uint *)param_1;
        }
        if (uVar4 <= uVar9) {
          *(undefined1 *)(uVar10 + uVar4) = 0;
          return;
        }
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase");
        if (local_40 != unaff_r8) {
          operator_delete(local_40);
        }
                    /* WARNING: Subroutine does not return */
        __cxa_end_cleanup();
      }
    }
    else if (TVar2 == (Tokenizer)0x2f) {
      NextChar(this);
      TVar2 = this[0x58];
      if (TVar2 == (Tokenizer)0x2a) {
        local_44 = 0x3c;
        unaff_r8 = local_38;
        local_40 = unaff_r8;
        local_40 = (int *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
        local_38[0] = local_44;
        piVar8 = local_40;
        piVar13 = (int *)"\"/*\" inside block comment.  Block comments cannot be nested.";
        do {
          piVar11 = piVar8;
          iVar1 = piVar13[1];
          iVar3 = piVar13[2];
          iVar7 = piVar13[3];
          bVar14 = piVar13 != (int *)0xa4b10;
          *piVar11 = *piVar13;
          piVar11[1] = iVar1;
          piVar11[2] = iVar3;
          piVar11[3] = iVar7;
          piVar8 = piVar11 + 4;
          piVar13 = piVar13 + 4;
        } while (bVar14);
        piVar11[4] = 0x65622074;
        piVar11[5] = 0x73656e20;
        piVar11[6] = 0x2e646574;
        local_3c = local_44;
        *(char *)((int)local_40 + local_44) = '\0';
        (**(code **)(**(int **)(this + 0x54) + 8))
                  (*(int **)(this + 0x54),*(undefined4 *)(this + 0x6c),*(undefined4 *)(this + 0x70),
                   &local_40);
        if (local_40 != unaff_r8) {
          operator_delete(local_40);
        }
        TVar2 = this[0x58];
        goto LAB_00096044;
      }
    }
    if (TVar2 == (Tokenizer)0x0) {
      local_44 = 0x21;
      local_40 = local_38;
      local_40 = (int *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
      local_38[0] = local_44;
      piVar8 = local_40;
      piVar13 = (int *)"End-of-file inside block comment.";
      do {
        piVar11 = piVar8 + 4;
        iVar1 = piVar13[1];
        iVar3 = piVar13[2];
        iVar7 = piVar13[3];
        bVar14 = piVar13 != (int *)0xa4b40;
        *piVar8 = *piVar13;
        piVar8[1] = iVar1;
        piVar8[2] = iVar3;
        piVar8[3] = iVar7;
        piVar8 = piVar11;
        piVar13 = piVar13 + 4;
      } while (bVar14);
      *(char *)piVar11 = '.';
      local_3c = local_44;
      *(char *)((int)local_40 + local_44) = '\0';
      (**(code **)(**(int **)(this + 0x54) + 8))
                (*(int **)(this + 0x54),*(undefined4 *)(this + 0x6c),*(undefined4 *)(this + 0x70),
                 &local_40);
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      piVar8 = *(int **)(this + 0x54);
      pcVar12 = *(code **)(*piVar8 + 8);
      local_44 = 0x17;
      local_40 = local_38;
      local_40 = (int *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
      local_38[0] = local_44;
      *local_40 = 0x6f432020;
      local_40[1] = 0x6e656d6d;
      local_40[2] = 0x74732074;
      local_40[3] = 0x65747261;
      local_40[4] = 0x65682064;
      *(undefined2 *)(local_40 + 5) = 0x6572;
      *(char *)((int)local_40 + 0x16) = '.';
      local_3c = local_44;
      *(char *)((int)local_40 + local_44) = '\0';
      (*pcVar12)(piVar8,uVar5,iVar6 + -2,&local_40);
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      if (param_1 == (string *)0x0) {
        return;
      }
      iVar6 = *(int *)(this + 0x78);
      if (*(int *)(this + 100) == iVar6) {
        *(undefined4 *)(this + 0x74) = 0;
        *(undefined4 *)(this + 0x78) = 0xffffffff;
      }
      else {
        if (0x3fffffffU - *(int *)(*(char **)(this + 0x74) + 4) <
            (uint)(*(int *)(this + 100) - iVar6)) {
LAB_00096326:
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append(*(char **)(this + 0x74),iVar6 + *(int *)(this + 0x5c));
        *(undefined4 *)(this + 0x74) = 0;
        *(undefined4 *)(this + 0x78) = 0xffffffff;
      }
      return;
    }
  } while( true );
}
