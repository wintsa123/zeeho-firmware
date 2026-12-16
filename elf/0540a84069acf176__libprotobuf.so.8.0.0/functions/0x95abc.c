// 功能：实现 ConsumeNumber：处理相关业务逻辑；调用 google::protobuf::io::Tokenizer::ConsumeNumber、NextChar、std::__cxx11::string::_M_create、operator_delete，使用字符串 ""0x" must be followed by hex digits."，并访问全局量 LAB_00095b04，根据条件分支处理。
// 名称：ConsumeNumber
// 地址：0x95abc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::Tokenizer::ConsumeNumber(bool, bool) */

void __thiscall
google::protobuf::io::Tokenizer::ConsumeNumber(Tokenizer *this,bool param_1,bool param_2)

{
  Tokenizer TVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  int local_3c;
  int *local_38;
  int local_34;
  int local_30 [4];

  uVar6 = (uint)(byte)this[0x58];
  if (param_1) {
    uVar3 = uVar6 & 0xffffffdf;
    if ((uVar6 & 0xdf) == 0x58) {
      NextChar(this);
      if ((9 < (byte)this[0x58] - 0x30) && (5 < ((byte)this[0x58] & 0xffffffdf) - 0x41)) {
        local_3c = 0x24;
        local_38 = local_30;
        local_38 = (int *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
        local_30[0] = local_3c;
        piVar9 = local_38;
        piVar10 = (int *)"\"0x\" must be followed by hex digits.";
        do {
          piVar8 = piVar9 + 4;
          iVar2 = piVar10[1];
          iVar4 = piVar10[2];
          iVar7 = piVar10[3];
          bVar11 = piVar10 != (int *)0xa49e8;
          *piVar9 = *piVar10;
          piVar9[1] = iVar2;
          piVar9[2] = iVar4;
          piVar9[3] = iVar7;
          piVar9 = piVar8;
          piVar10 = piVar10 + 4;
        } while (bVar11);
        *piVar8 = 0x2e737469;
        local_34 = local_3c;
        *(char *)((int)local_38 + local_3c) = '\0';
        (**(code **)(**(int **)(this + 0x54) + 8))
                  (*(int **)(this + 0x54),*(undefined4 *)(this + 0x6c),*(undefined4 *)(this + 0x70),
                   &local_38);
        if (local_38 != local_30) {
          operator_delete(local_38);
        }
        uVar6 = (uint)(byte)this[0x58];
        param_2 = false;
        uVar3 = uVar6 & 0xffffffdf;
        goto LAB_00095b04;
      }
      do {
        do {
          NextChar(this);
          uVar6 = (uint)(byte)this[0x58];
        } while (uVar6 - 0x30 < 10);
        uVar3 = uVar6 & 0xffffffdf;
      } while (uVar3 - 0x41 < 6);
LAB_00095e32:
      param_2 = false;
    }
    else {
      uVar5 = uVar6 - 0x30 & 0xff;
      if (9 < uVar5) {
        if (!param_2) goto LAB_00095bb0;
        goto LAB_00095af6;
      }
      if (uVar5 < 8) {
        do {
          NextChar(this);
          uVar6 = (uint)(byte)this[0x58];
          uVar3 = uVar6 - 0x30 & 0xff;
        } while (uVar3 < 8);
        if (uVar3 < 10) goto LAB_00095d6c;
      }
      else {
LAB_00095d6c:
        local_3c = 0x34;
        local_38 = local_30;
        local_38 = (int *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
        local_30[0] = local_3c;
        piVar9 = local_38;
        piVar10 = (int *)"Numbers starting with leading zero must be in octal.";
        do {
          piVar8 = piVar9 + 4;
          iVar2 = piVar10[1];
          iVar4 = piVar10[2];
          iVar7 = piVar10[3];
          bVar11 = piVar10 != (int *)0xa4a20;
          *piVar9 = *piVar10;
          piVar9[1] = iVar2;
          piVar9[2] = iVar4;
          piVar9[3] = iVar7;
          piVar9 = piVar8;
          piVar10 = piVar10 + 4;
        } while (bVar11);
        *piVar8 = 0x2e6c6174;
        local_34 = local_3c;
        *(char *)((int)local_38 + local_3c) = '\0';
        (**(code **)(**(int **)(this + 0x54) + 8))
                  (*(int **)(this + 0x54),*(undefined4 *)(this + 0x6c),*(undefined4 *)(this + 0x70),
                   &local_38);
        if (local_38 != local_30) {
          operator_delete(local_38);
        }
        uVar6 = (uint)(byte)this[0x58];
        if (9 < uVar6 - 0x30) {
          uVar3 = uVar6 & 0xffffffdf;
          goto LAB_00095e32;
        }
        do {
          NextChar(this);
          uVar6 = (uint)(byte)this[0x58];
        } while (uVar6 - 0x30 < 10);
      }
      uVar3 = uVar6 & 0xffffffdf;
      param_2 = false;
    }
    goto LAB_00095b04;
  }
  uVar3 = uVar6 - 0x30 & 0xff;
  if (param_2) {
    while (uVar3 < 10) {
      NextChar(this);
      uVar6 = (uint)(byte)this[0x58];
      uVar3 = uVar6 - 0x30;
    }
LAB_00095af2:
    uVar3 = uVar6 & 0xffffffdf;
  }
  else {
    while (uVar3 < 10) {
      NextChar(this);
      uVar6 = (uint)(byte)this[0x58];
      uVar3 = uVar6 - 0x30;
    }
LAB_00095bb0:
    if (uVar6 != 0x2e) {
      uVar6 = (uint)(byte)this[0x58];
      param_2 = false;
      goto LAB_00095af2;
    }
    NextChar(this);
    uVar6 = (uint)(byte)this[0x58];
    if (uVar6 - 0x30 < 10) {
      do {
        NextChar(this);
        uVar6 = (uint)(byte)this[0x58];
      } while (uVar6 - 0x30 < 10);
      uVar3 = uVar6 & 0xffffffdf;
      param_2 = true;
    }
    else {
      uVar3 = uVar6 & 0xffffffdf;
      param_2 = true;
    }
  }
LAB_00095af6:
  if (uVar3 == 0x45) {
    NextChar(this);
    uVar6 = (uint)(byte)this[0x58];
    if ((uVar6 - 0x2b & 0xfd) == 0) {
      NextChar(this);
      uVar6 = (uint)(byte)this[0x58];
    }
    if (9 < uVar6 - 0x30) {
      local_3c = 0x21;
      local_38 = local_30;
      local_38 = (int *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
      local_30[0] = local_3c;
      piVar9 = local_38;
      piVar10 = (int *)"\"e\" must be followed by exponent.";
      do {
        piVar8 = piVar9 + 4;
        iVar2 = piVar10[1];
        iVar4 = piVar10[2];
        iVar7 = piVar10[3];
        bVar11 = piVar10 != (int *)0xa4a48;
        *piVar9 = *piVar10;
        piVar9[1] = iVar2;
        piVar9[2] = iVar4;
        piVar9[3] = iVar7;
        piVar9 = piVar8;
        piVar10 = piVar10 + 4;
      } while (bVar11);
      *(char *)piVar8 = '.';
      local_34 = local_3c;
      *(char *)((int)local_38 + local_3c) = '\0';
      (**(code **)(**(int **)(this + 0x54) + 8))
                (*(int **)(this + 0x54),*(undefined4 *)(this + 0x6c),*(undefined4 *)(this + 0x70),
                 &local_38);
      if (local_38 != local_30) {
        operator_delete(local_38);
      }
      uVar6 = (uint)(byte)this[0x58];
      param_2 = true;
      uVar3 = uVar6 & 0xffffffdf;
      goto LAB_00095afc;
    }
    do {
      NextChar(this);
      uVar6 = (uint)(byte)this[0x58];
    } while (uVar6 - 0x30 < 10);
    TVar1 = this[0x7c];
    uVar3 = uVar6 & 0xffffffdf;
    param_2 = true;
  }
  else {
LAB_00095afc:
    TVar1 = this[0x7c];
  }
  if ((TVar1 != (Tokenizer)0x0) && (uVar3 == 0x46)) {
    NextChar(this);
    uVar6 = (uint)(byte)this[0x58];
    uVar3 = uVar6 & 0xffffffdf;
    param_2 = (bool)TVar1;
  }
LAB_00095b04:
  uVar3 = uVar3 - 0x41 & 0xff;
  bVar11 = 0x5e < uVar6;
  if (uVar6 != 0x5f) {
    bVar11 = 0x18 < uVar3;
  }
  if (bVar11 && (uVar6 != 0x5f && uVar3 != 0x19)) {
    if (uVar6 == 0x2e) {
      if ((Tokenizer)param_2 == (Tokenizer)0x0) {
        local_3c = 0x27;
        local_38 = local_30;
        local_38 = (int *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
        local_30[0] = local_3c;
        piVar9 = local_38;
        piVar10 = (int *)"Hex and octal numbers must be integers.";
        do {
          piVar8 = piVar9;
          iVar2 = piVar10[1];
          iVar4 = piVar10[2];
          iVar7 = piVar10[3];
          bVar11 = piVar10 != (int *)0xa4ad8;
          *piVar8 = *piVar10;
          piVar8[1] = iVar2;
          piVar8[2] = iVar4;
          piVar8[3] = iVar7;
          piVar9 = piVar8 + 4;
          piVar10 = piVar10 + 4;
        } while (bVar11);
        piVar8[4] = 0x65676574;
        *(undefined2 *)(piVar8 + 5) = 0x7372;
        *(char *)((int)piVar8 + 0x16) = '.';
        local_34 = local_3c;
        *(char *)((int)local_38 + local_3c) = '\0';
        (**(code **)(**(int **)(this + 0x54) + 8))
                  (*(int **)(this + 0x54),*(undefined4 *)(this + 0x6c),*(undefined4 *)(this + 0x70),
                   &local_38);
        if (local_38 != local_30) {
          operator_delete(local_38);
        }
      }
      else {
        local_3c = 0x3e;
        local_38 = local_30;
        local_38 = (int *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
        local_30[0] = local_3c;
        piVar9 = local_38;
        piVar10 = (int *)"Already saw decimal point or exponent; can\'t have another one.";
        do {
          piVar8 = piVar9;
          iVar2 = piVar10[1];
          iVar4 = piVar10[2];
          iVar7 = piVar10[3];
          bVar11 = piVar10 != (int *)0xa4aa8;
          *piVar8 = *piVar10;
          piVar8[1] = iVar2;
          piVar8[2] = iVar4;
          piVar8[3] = iVar7;
          piVar9 = piVar8 + 4;
          piVar10 = piVar10 + 4;
        } while (bVar11);
        piVar8[4] = 0x6e612065;
        piVar8[5] = 0x6568746f;
        *(undefined2 *)(piVar8 + 7) = 0x2e65;
        piVar8[6] = 0x6e6f2072;
        local_34 = local_3c;
        *(char *)((int)local_38 + local_3c) = '\0';
        (**(code **)(**(int **)(this + 0x54) + 8))
                  (*(int **)(this + 0x54),*(undefined4 *)(this + 0x6c),*(undefined4 *)(this + 0x70),
                   &local_38);
        if (local_38 != local_30) {
          operator_delete(local_38);
        }
      }
    }
  }
  else {
    local_3c = 0x29;
    local_38 = local_30;
    local_38 = (int *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
    local_30[0] = local_3c;
    piVar9 = local_38;
    piVar10 = (int *)"Need space between number and identifier.";
    do {
      piVar8 = piVar9;
      iVar2 = piVar10[1];
      iVar4 = piVar10[2];
      iVar7 = piVar10[3];
      bVar11 = piVar10 != (int *)0xa4a6c;
      *piVar8 = *piVar10;
      piVar8[1] = iVar2;
      piVar8[2] = iVar4;
      piVar8[3] = iVar7;
      piVar9 = piVar8 + 4;
      piVar10 = piVar10 + 4;
    } while (bVar11);
    piVar8[4] = 0x69746e65;
    piVar8[5] = 0x72656966;
    *(char *)(piVar8 + 6) = '.';
    local_34 = local_3c;
    *(char *)((int)local_38 + local_3c) = '\0';
    (**(code **)(**(int **)(this + 0x54) + 8))
              (*(int **)(this + 0x54),*(undefined4 *)(this + 0x6c),*(undefined4 *)(this + 0x70),
               &local_38);
    if (local_38 != local_30) {
      operator_delete(local_38);
    }
  }
  return;
}
