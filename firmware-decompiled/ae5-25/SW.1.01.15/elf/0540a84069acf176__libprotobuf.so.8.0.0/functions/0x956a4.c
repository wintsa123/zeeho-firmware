// 功能：实现 ConsumeString：处理相关业务逻辑；调用 google::protobuf::io::Tokenizer::ConsumeString、std::__cxx11::string::_M_create、operator_delete、NextChar、FUN_00095618，使用字符串 "String literals cannot cross line boundaries."，并访问全局量 LAB_000956c0，根据条件分支处理。
// 名称：ConsumeString
// 地址：0x956a4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::Tokenizer::ConsumeString(char) */

void __thiscall google::protobuf::io::Tokenizer::ConsumeString(Tokenizer *this,char param_1)

{
  Tokenizer TVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  bool bVar10;
  int local_44;
  int *local_40;
  int local_3c;
  int local_38 [5];

LAB_000956c0:
  do {
    TVar1 = this[0x58];
joined_r0x000956c6:
    uVar4 = (uint)(byte)TVar1;
    if (uVar4 == 10) {
LAB_000956e2:
      local_44 = 0x2d;
      local_40 = local_38;
      local_40 = (int *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
      local_38[0] = local_44;
      piVar9 = local_40;
      piVar8 = (int *)"String literals cannot cross line boundaries.";
      do {
        piVar7 = piVar9;
        iVar2 = piVar8[1];
        iVar3 = piVar8[2];
        iVar5 = piVar8[3];
        bVar10 = piVar8 != (int *)0xa48ec;
        *piVar7 = *piVar8;
        piVar7[1] = iVar2;
        piVar7[2] = iVar3;
        piVar7[3] = iVar5;
        piVar9 = piVar7 + 4;
        piVar8 = piVar8 + 4;
      } while (bVar10);
      piVar7[4] = 0x6f622065;
      piVar7[5] = 0x61646e75;
      *(char *)(piVar7 + 7) = '.';
      piVar7[6] = 0x73656972;
      local_3c = local_44;
      *(char *)((int)local_40 + local_44) = '\0';
      (**(code **)(**(int **)(this + 0x54) + 8))
                (*(int **)(this + 0x54),*(undefined4 *)(this + 0x6c),*(undefined4 *)(this + 0x70),
                 &local_40);
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      return;
    }
    if (uVar4 != 0x5c) {
      if (uVar4 == 0) goto LAB_000956e2;
      if (uVar4 == (int)param_1) {
        NextChar(this);
        return;
      }
LAB_000956d4:
      NextChar(this);
      TVar1 = this[0x58];
      goto joined_r0x000956c6;
    }
    NextChar(this);
    uVar4 = (uint)(byte)this[0x58];
    uVar6 = uVar4 - 0x5c & 0xff;
    if (0x1a < uVar6) {
      uVar6 = uVar4 - 0x22 & 0xff;
      if (0x1d < uVar6) goto LAB_00095792;
      if (((int)((0x20000021U >> uVar6) << 0x1f) < 0) || (uVar4 - 0x30 < 8)) goto LAB_000956d4;
LAB_000957a6:
      local_40 = local_38;
      local_44 = 0x2a;
      local_40 = (int *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
      local_38[0] = local_44;
      piVar9 = (int *)"Invalid escape sequence in string literal.";
      piVar8 = local_40;
      do {
        piVar7 = piVar8;
        iVar2 = piVar9[1];
        iVar3 = piVar9[2];
        iVar5 = piVar9[3];
        bVar10 = piVar9 != (int *)0xa49bc;
        *piVar7 = *piVar9;
        piVar7[1] = iVar2;
        piVar7[2] = iVar3;
        piVar7[3] = iVar5;
        piVar9 = piVar9 + 4;
        piVar8 = piVar7 + 4;
      } while (bVar10);
      piVar7[4] = 0x696c2067;
      piVar7[5] = 0x61726574;
      *(undefined2 *)(piVar7 + 6) = 0x2e6c;
      local_3c = local_44;
      *(char *)((int)local_40 + local_44) = '\0';
      (**(code **)(**(int **)(this + 0x54) + 8))
                (*(int **)(this + 0x54),*(undefined4 *)(this + 0x6c),*(undefined4 *)(this + 0x70),
                 &local_40);
      goto LAB_00095822;
    }
    if ((int)((0x5440461U >> uVar6) << 0x1f) < 0) goto LAB_000956d4;
LAB_00095792:
    if ((uVar4 & 0xdf) == 0x58) {
      NextChar(this);
      if (((byte)this[0x58] - 0x30 < 10) || (((byte)this[0x58] & 0xffffffdf) - 0x41 < 6))
      goto LAB_000956d4;
      local_40 = local_38;
      local_44 = 0x28;
      local_40 = (int *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
      local_38[0] = local_44;
      piVar9 = (int *)"Expected hex digits for escape sequence.";
      piVar8 = local_40;
      do {
        piVar7 = piVar8;
        iVar2 = piVar9[1];
        iVar3 = piVar9[2];
        iVar5 = piVar9[3];
        bVar10 = piVar9 != (int *)0xa491c;
        *piVar7 = *piVar9;
        piVar7[1] = iVar2;
        piVar7[2] = iVar3;
        piVar7[3] = iVar5;
        piVar9 = piVar9 + 4;
        piVar8 = piVar7 + 4;
      } while (bVar10);
      piVar7[4] = 0x65757165;
      piVar7[5] = 0x2e65636e;
      local_3c = local_44;
      *(char *)((int)local_40 + local_44) = '\0';
      (**(code **)(**(int **)(this + 0x54) + 8))
                (*(int **)(this + 0x54),*(undefined4 *)(this + 0x6c),*(undefined4 *)(this + 0x70),
                 &local_40);
    }
    else {
      if (uVar4 != 0x75) {
        if (uVar4 != 0x55) goto LAB_000957a6;
        NextChar(this);
        if (((this[0x58] == (Tokenizer)0x30) && (NextChar(this), this[0x58] == (Tokenizer)0x30)) &&
           (NextChar(this), (byte)this[0x58] - 0x30 < 2)) {
          NextChar(this);
          iVar2 = FUN_00095618(this);
          if (((iVar2 != 0) && (iVar2 = FUN_00095618(this), iVar2 != 0)) &&
             ((iVar2 = FUN_00095618(this), iVar2 != 0 &&
              ((iVar2 = FUN_00095618(this), iVar2 != 0 && (iVar2 = FUN_00095618(this), iVar2 != 0)))
              ))) goto LAB_000956c0;
        }
        local_40 = local_38;
        local_44 = 0x3d;
        local_40 = (int *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
        local_38[0] = local_44;
        piVar9 = (int *)"Expected eight hex digits up to 10ffff for \\U escape sequence";
        piVar8 = local_40;
        do {
          piVar7 = piVar8;
          iVar2 = piVar9[1];
          iVar3 = piVar9[2];
          iVar5 = piVar9[3];
          bVar10 = piVar9 != (int *)0xa498c;
          *piVar7 = *piVar9;
          piVar7[1] = iVar2;
          piVar7[2] = iVar3;
          piVar7[3] = iVar5;
          piVar9 = piVar9 + 4;
          piVar8 = piVar7 + 4;
        } while (bVar10);
        piVar7[4] = 0x65706163;
        piVar7[5] = 0x71657320;
        *(char *)(piVar7 + 7) = 'e';
        piVar7[6] = 0x636e6575;
        local_3c = local_44;
        *(char *)((int)local_40 + local_44) = '\0';
        (**(code **)(**(int **)(this + 0x54) + 8))
                  (*(int **)(this + 0x54),*(undefined4 *)(this + 0x6c),*(undefined4 *)(this + 0x70),
                   &local_40);
        goto LAB_00095822;
      }
      NextChar(this);
      if (((byte)this[0x58] - 0x30 < 10) || (((byte)this[0x58] & 0xffffffdf) - 0x41 < 6)) {
        NextChar(this);
        if (((byte)this[0x58] - 0x30 < 10) || (((byte)this[0x58] & 0xffffffdf) - 0x41 < 6)) {
          NextChar(this);
          if (((byte)this[0x58] - 0x30 < 10) || (((byte)this[0x58] & 0xffffffdf) - 0x41 < 6)) {
            NextChar(this);
            if (((byte)this[0x58] - 0x30 < 10) || (((byte)this[0x58] & 0xffffffdf) - 0x41 < 6))
            goto LAB_000956d4;
          }
        }
      }
      local_40 = local_38;
      local_44 = 0x30;
      local_40 = (int *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
      local_38[0] = local_44;
      piVar9 = (int *)"Expected four hex digits for \\u escape sequence.";
      piVar8 = local_40;
      do {
        iVar2 = piVar9[1];
        iVar3 = piVar9[2];
        iVar5 = piVar9[3];
        bVar10 = piVar9 != (int *)0xa4958;
        *piVar8 = *piVar9;
        piVar8[1] = iVar2;
        piVar8[2] = iVar3;
        piVar8[3] = iVar5;
        piVar9 = piVar9 + 4;
        piVar8 = piVar8 + 4;
      } while (bVar10);
      local_3c = local_44;
      *(char *)((int)local_40 + local_44) = '\0';
      (**(code **)(**(int **)(this + 0x54) + 8))
                (*(int **)(this + 0x54),*(undefined4 *)(this + 0x6c),*(undefined4 *)(this + 0x70),
                 &local_40);
    }
LAB_00095822:
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
  } while( true );
}
