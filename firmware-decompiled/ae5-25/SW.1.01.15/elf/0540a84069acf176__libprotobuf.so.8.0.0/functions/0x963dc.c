// 功能：实现 Next：处理相关业务逻辑；调用 google::protobuf::io::Tokenizer::Next、std::__cxx11::string::_M_assign、NextChar、TryConsumeCommentStart、ConsumeBlockComment，使用字符串 "Need space between identifier and decimal poi…"，并访问全局量 LAB_000964e4，根据条件分支处理。
// 名称：Next
// 地址：0x963dc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::Tokenizer::Next() */

undefined4 __thiscall google::protobuf::io::Tokenizer::Next(Tokenizer *this)

{
  Tokenizer TVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  bool bVar14;
  bool bVar15;
  int local_44;
  int *local_40;
  int local_3c;
  int local_38 [5];

  *(undefined4 *)(this + 0x28) = *(undefined4 *)this;
  std::__cxx11::string::_M_assign((string *)(this + 0x2c));
  *(undefined4 *)(this + 0x44) = *(undefined4 *)(this + 0x1c);
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(this + 0x20);
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(this + 0x24);
  if (this[0x68] == (Tokenizer)0x0) {
    do {
      while( true ) {
        while (((byte)this[0x58] == 0x20 || ((byte)this[0x58] - 9 < 5))) {
          NextChar(this);
        }
        iVar2 = TryConsumeCommentStart(this);
        if (iVar2 != 1) break;
        ConsumeBlockComment(this,(string *)0x0);
        TVar1 = this[0x68];
joined_r0x0009651e:
        if (TVar1 != (Tokenizer)0x0) goto LAB_000964e4;
      }
      if (iVar2 == 2) {
        return 1;
      }
      if (iVar2 == 0) {
        ConsumeLineComment(this,(string *)0x0);
        TVar1 = this[0x68];
        goto joined_r0x0009651e;
      }
      if (this[0x68] != (Tokenizer)0x0) break;
      if (0x1f < (byte)this[0x58]) {
        *(undefined4 *)this = 0;
        *(undefined4 *)(this + 8) = 0;
        **(undefined1 **)(this + 4) = 0;
        TVar1 = this[0x58];
        uVar10 = (uint)(byte)TVar1;
        uVar7 = (uVar10 & 0xffffffdf) - 0x41;
        *(Tokenizer **)(this + 0x74) = this + 4;
        bVar14 = 0x5e < uVar10;
        bVar15 = uVar10 != 0x5f;
        if (bVar15) {
          bVar14 = 0x18 < uVar7;
        }
        *(undefined4 *)(this + 0x1c) = *(undefined4 *)(this + 0x6c);
        *(undefined4 *)(this + 0x20) = *(undefined4 *)(this + 0x70);
        *(undefined4 *)(this + 0x78) = *(undefined4 *)(this + 100);
        if (!bVar14 || (!bVar15 || uVar7 == 0x19)) goto LAB_00096568;
        if (uVar10 == 0x30) {
          NextChar(this);
          uVar3 = ConsumeNumber(this,true,!bVar14 || (!bVar15 || uVar7 == 0x19));
          *(undefined4 *)this = uVar3;
          goto LAB_0009658c;
        }
        if (uVar10 == 0x2e) {
          NextChar(this);
          if ((byte)this[0x58] - 0x30 < 10) {
            NextChar(this);
            if (((*(int *)(this + 0x28) == 2) && (*(int *)(this + 0x1c) == *(int *)(this + 0x44)))
               && (*(int *)(this + 0x20) == *(int *)(this + 0x4c))) {
              piVar12 = *(int **)(this + 0x54);
              iVar2 = *(int *)(this + 0x70);
              uVar3 = *(undefined4 *)(this + 0x6c);
              pcVar8 = *(code **)(*piVar12 + 8);
              local_44 = 0x30;
              local_40 = local_38;
              local_40 = (int *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
              local_38[0] = local_44;
              piVar11 = local_40;
              piVar13 = (int *)"Need space between identifier and decimal point.";
              do {
                iVar5 = piVar13[1];
                iVar6 = piVar13[2];
                iVar9 = piVar13[3];
                bVar14 = piVar13 != (int *)0xa4bc0;
                *piVar11 = *piVar13;
                piVar11[1] = iVar5;
                piVar11[2] = iVar6;
                piVar11[3] = iVar9;
                piVar11 = piVar11 + 4;
                piVar13 = piVar13 + 4;
              } while (bVar14);
              local_3c = local_44;
              *(char *)((int)local_40 + local_44) = '\0';
              (*pcVar8)(piVar12,uVar3,iVar2 + -2,&local_40);
              if (local_40 != local_38) {
                operator_delete(local_40);
              }
            }
            uVar3 = ConsumeNumber(this,false,true);
            *(undefined4 *)this = uVar3;
            goto LAB_0009658c;
          }
        }
        else {
          if (uVar10 - 0x30 < 10) {
            NextChar(this);
            uVar3 = ConsumeNumber(this,false,false);
            *(undefined4 *)this = uVar3;
            goto LAB_0009658c;
          }
          if ((uVar10 == 0x22) || (uVar10 == 0x27)) {
            NextChar(this);
            ConsumeString(this,(char)TVar1);
            *(undefined4 *)this = 5;
            goto LAB_0009658c;
          }
          NextChar(this);
        }
        *(undefined4 *)this = 6;
        goto LAB_0009658c;
      }
      local_44 = 0x2f;
      local_40 = local_38;
      local_40 = (int *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
      local_38[0] = local_44;
      piVar11 = local_40;
      piVar13 = (int *)"Invalid control characters encountered in text.";
      do {
        piVar12 = piVar11;
        iVar2 = piVar13[1];
        iVar5 = piVar13[2];
        iVar6 = piVar13[3];
        bVar14 = piVar13 != (int *)0xa4b80;
        *piVar12 = *piVar13;
        piVar12[1] = iVar2;
        piVar12[2] = iVar5;
        piVar12[3] = iVar6;
        piVar11 = piVar12 + 4;
        piVar13 = piVar13 + 4;
      } while (bVar14);
      piVar12[6] = 0x6574206e;
      piVar12[4] = 0x7265746e;
      piVar12[5] = 0x69206465;
      *(undefined2 *)(piVar12 + 7) = 0x7478;
      *(char *)((int)piVar12 + 0x1e) = '.';
      local_3c = local_44;
      *(char *)((int)local_40 + local_44) = '\0';
      (**(code **)(**(int **)(this + 0x54) + 8))
                (*(int **)(this + 0x54),*(undefined4 *)(this + 0x6c),*(undefined4 *)(this + 0x70),
                 &local_40);
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      do {
        do {
          NextChar(this);
        } while ((byte)this[0x58] - 1 < 0x1f);
        if ((byte)this[0x58] == 0) {
          bVar4 = ((byte)this[0x68] ^ 1) & 1;
        }
        else {
          bVar4 = 0;
        }
      } while (bVar4 != 0);
    } while (this[0x68] == (Tokenizer)0x0);
  }
LAB_000964e4:
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)this = 1;
  **(undefined1 **)(this + 4) = 0;
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(this + 0x6c);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(this + 0x70);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(this + 0x70);
  return 0;
LAB_00096568:
  do {
    do {
      NextChar(this);
      uVar7 = (uint)(byte)this[0x58];
    } while ((uVar7 & 0xffffffdf) - 0x41 < 0x1a);
    bVar14 = 0x5e < uVar7;
    if (uVar7 != 0x5f) {
      bVar14 = 8 < uVar7 - 0x30;
    }
  } while (!bVar14 || (uVar7 == 0x5f || uVar7 - 0x30 == 9));
  *(undefined4 *)this = 2;
LAB_0009658c:
  iVar2 = *(int *)(this + 0x78);
  if (*(int *)(this + 100) != iVar2) {
    if (0x3fffffffU - *(int *)(*(char **)(this + 0x74) + 4) < (uint)(*(int *)(this + 100) - iVar2))
    {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append(*(char **)(this + 0x74),iVar2 + *(int *)(this + 0x5c));
  }
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0xffffffff;
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(this + 0x70);
  return 1;
}
