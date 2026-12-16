// 功能：实现 ParseStringAppend：设置、写入或发送数据；调用 google::protobuf::io::Tokenizer::ParseStringAppend、internal::LogMessage::LogMessage、Tokenizer::ParseStringAppend、CEscape、operator_delete，使用字符串 "google/protobuf/io/tokenizer.cc"，并访问全局量 LAB_000969e0，根据条件分支处理。
// 名称：ParseStringAppend
// 地址：0x9694c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* google::protobuf::io::Tokenizer::ParseStringAppend(std::__cxx11::string const&,
   std::__cxx11::string*) */

void google::protobuf::io::Tokenizer::ParseStringAppend(string *param_1,string *param_2)

{
  char cVar1;
  LogMessage *pLVar2;
  byte bVar3;
  int iVar4;
  string sVar5;
  uint uVar6;
  string *psVar7;
  string sVar8;
  uint uVar9;
  string *psVar10;
  uint uVar11;
  string *psVar12;
  string *psVar13;
  undefined4 *puVar14;
  uint uVar15;
  string *psVar16;
  string *psVar17;
  string *psVar18;
  bool bVar19;
  bool bVar20;
  LogFinisher aLStack_68 [4];
  undefined1 *local_64 [2];
  undefined1 auStack_5c [16];
  undefined1 local_4c [2];
  undefined1 auStack_4a [38];

  if (*(int *)(param_1 + 4) == 0) {
    internal::LogMessage::LogMessage
              ((LogMessage *)local_4c,2,"google/protobuf/io/tokenizer.cc",0x3f8);
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<
                       ((LogMessage *)local_4c,
                        " Tokenizer::ParseStringAppend() passed text that could not have been tokenized as a string: "
                       );
    CEscape((protobuf *)local_64,param_1);
    pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,(string *)local_64);
    internal::LogFinisher::operator=(aLStack_68,pLVar2);
    if (local_64[0] != auStack_5c) {
      operator_delete(local_64[0]);
    }
    internal::LogMessage::~LogMessage((LogMessage *)local_4c);
    return;
  }
  psVar17 = param_2 + 8;
  if (psVar17 == *(string **)param_2) {
    uVar9 = 0xf;
  }
  else {
    uVar9 = *(uint *)(param_2 + 8);
  }
  if (uVar9 < (uint)(*(int *)(param_1 + 4) + *(int *)(param_2 + 4))) {
    std::__cxx11::string::reserve((uint)param_2);
  }
  psVar13 = (string *)(*(int *)param_1 + 1);
  sVar8 = *(string *)(*(int *)param_1 + 1);
  if (sVar8 != (string)0x0) {
    if (sVar8 == (string)0x5c) goto LAB_000969e0;
LAB_000969a2:
    if ((**(string **)param_1 != sVar8) || (psVar13[1] != (string)0x0)) {
LAB_000969b0:
      psVar10 = *(string **)param_2;
      uVar15 = *(uint *)(param_2 + 4);
      uVar9 = uVar15 + 1;
      if (psVar17 == psVar10) {
        uVar6 = 0xf;
      }
      else {
        uVar6 = *(uint *)(param_2 + 8);
      }
      if (uVar6 < uVar9) {
        std::__cxx11::string::_M_mutate((uint)param_2,uVar15,(char *)0x0,0);
        psVar10 = *(string **)param_2;
      }
      psVar10[uVar15] = sVar8;
      *(uint *)(param_2 + 4) = uVar9;
      *(undefined1 *)(*(int *)param_2 + uVar9) = 0;
      psVar13 = psVar13 + 1;
      sVar8 = *psVar13;
      while (sVar8 != (string)0x0) {
        while( true ) {
          if (sVar8 != (string)0x5c) goto LAB_000969a2;
LAB_000969e0:
          sVar5 = psVar13[1];
          if (sVar5 == (string)0x0) {
            if (**(char **)param_1 == '\\') {
              return;
            }
            goto LAB_000969b0;
          }
          sVar8 = (string)((char)sVar5 - 0x30);
          psVar10 = psVar13 + 1;
          if ((byte)((char)sVar5 - 0x30U) < 8) {
            if ((byte)((char)psVar13[2] - 0x30U) < 8) {
              sVar8 = (string)(((char)psVar13[2] - 0x30U) + (char)sVar8 * '\b');
              psVar10 = psVar13 + 2;
              if ((byte)((char)psVar13[3] - 0x30U) < 8) {
                psVar10 = psVar13 + 3;
                sVar8 = (string)(((char)psVar13[3] - 0x30U) + (char)sVar8 * '\b');
              }
            }
            psVar13 = *(string **)param_2;
            uVar9 = *(uint *)(param_2 + 4);
            goto joined_r0x00096b9a;
          }
          if (sVar5 == (string)0x78) break;
          if (((byte)sVar5 & 0xdf) == 0x55) {
            psVar12 = psVar13 + 2;
            if (sVar5 == (string)0x75) {
              iVar4 = 4;
            }
            else {
              iVar4 = 8;
            }
            psVar16 = psVar12 + iVar4;
            if (psVar12 < psVar16) {
              uVar9 = 0;
              psVar7 = psVar10;
              do {
                psVar7 = psVar7 + 1;
                uVar15 = (uint)(byte)*psVar7;
                if (uVar15 == 0) goto LAB_00096c32;
                uVar6 = uVar15 - 0x30;
                if (9 < (uVar6 & 0xff)) {
                  if (uVar15 - 0x61 < 0x1a) {
                    uVar6 = uVar15 - 0x57;
                  }
                  else if (uVar15 - 0x41 < 0x1a) {
                    uVar6 = uVar15 - 0x37;
                  }
                  else {
                    uVar6 = 0xffffffff;
                  }
                }
                uVar9 = uVar9 * 0x10 + uVar6;
              } while (psVar16 + -1 != psVar7);
              if (uVar9 - 0xd800 < 0x400) {
                if (((psVar12[iVar4] == (string)0x5c) && (psVar16[1] == (string)0x75)) &&
                   (psVar7 = psVar16 + 6, psVar16 + 2 < psVar7)) {
                  psVar18 = psVar16 + 1;
                  iVar4 = 0;
                  do {
                    psVar18 = psVar18 + 1;
                    uVar15 = (uint)(byte)*psVar18;
                    if (uVar15 == 0) goto LAB_00096cbe;
                    uVar6 = uVar15 - 0x30;
                    if (9 < (uVar6 & 0xff)) {
                      if (uVar15 - 0x61 < 0x1a) {
                        uVar6 = uVar15 - 0x57;
                      }
                      else if (uVar15 - 0x41 < 0x1a) {
                        uVar6 = uVar15 - 0x37;
                      }
                      else {
                        uVar6 = 0xffffffff;
                      }
                    }
                    iVar4 = iVar4 * 0x10 + uVar6;
                  } while (psVar18 != psVar16 + 5);
                  if (iVar4 - 0xdc00U < 0x400) {
                    uVar9 = (iVar4 - 0xdc00U | (uVar9 - 0xd800) * 0x400) + 0x10000;
                    psVar16 = psVar7;
                    if (psVar10 != psVar7) {
LAB_00096d78:
                      puVar14 = (undefined4 *)local_4c;
                      uVar15 = 4;
                      _local_4c = (uVar9 & 0x3f000) << 4 |
                                  (uVar9 & 0x1c0000) << 6 | (uVar9 & 0xfc0) << 2 | uVar9 & 0x3f |
                                  0xf0808080;
                      goto LAB_00096ce4;
                    }
                    goto LAB_00096c32;
                  }
                }
LAB_00096cbe:
                if (psVar10 != psVar16) {
LAB_00096cc2:
                  puVar14 = (undefined4 *)((int)local_4c + 1);
                  uVar15 = 3;
                  _local_4c = uVar9 & 0x3f | uVar9 * 0x10 & 0xf0000 | uVar9 * 4 & 0x3f00 | 0xe08080;
                  goto LAB_00096ce4;
                }
              }
              else if (psVar10 != psVar16) {
                if (uVar9 < 0x80) goto LAB_00096d60;
                _local_4c = 0;
                if (uVar9 < 0x800) {
                  puVar14 = (undefined4 *)((int)local_4c + 2);
                  uVar15 = 2;
                  _local_4c = uVar9 & 0x3f | uVar9 * 4 & 0x1f00 | 0xc080;
                  goto LAB_00096ce4;
                }
                if (uVar9 < 0x10000) goto LAB_00096cc2;
                if (uVar9 < 0x200000) goto LAB_00096d78;
                StringAppendF(param_2,"\\U%08x",uVar9);
                goto LAB_00096d02;
              }
            }
            else if (psVar10 != psVar16) {
              uVar9 = 0;
LAB_00096d60:
              puVar14 = (undefined4 *)((int)local_4c + 3);
              uVar15 = 1;
              _local_4c = uVar9;
LAB_00096ce4:
              _local_4c = ghtonl(_local_4c);
              if (0x3fffffffU - *(int *)(param_2 + 4) < uVar15) {
                    /* WARNING: Subroutine does not return */
                std::__throw_length_error("basic_string::append");
              }
              std::__cxx11::string::_M_append((char *)param_2,(uint)puVar14);
LAB_00096d02:
              sVar8 = *psVar16;
              psVar13 = psVar16;
              goto joined_r0x00096c60;
            }
LAB_00096c32:
            psVar10 = *(string **)param_2;
            uVar15 = *(uint *)(param_2 + 4);
            uVar9 = uVar15 + 1;
            if (psVar17 == psVar10) {
              uVar6 = 0xf;
            }
            else {
              uVar6 = *(uint *)(param_2 + 8);
            }
            if (uVar6 < uVar9) {
              std::__cxx11::string::_M_mutate((uint)param_2,uVar15,(char *)0x0,0);
              psVar10 = *(string **)param_2;
            }
            psVar10[uVar15] = sVar5;
            *(uint *)(param_2 + 4) = uVar9;
            *(undefined1 *)(*(int *)param_2 + uVar9) = 0;
            sVar8 = psVar13[2];
            psVar13 = psVar12;
          }
          else {
            if ((byte)((char)sVar5 - 0x22) < 0x55) {
              sVar8 = *(string *)(&DAT_000a4d10 + (byte)((char)sVar5 - 0x22));
            }
            else {
              sVar8 = (string)0x3f;
            }
            psVar10 = *(string **)param_2;
            uVar15 = *(uint *)(param_2 + 4);
            uVar9 = uVar15 + 1;
            if (psVar17 == psVar10) {
              uVar6 = 0xf;
            }
            else {
              uVar6 = *(uint *)(param_2 + 8);
            }
            if (uVar6 < uVar9) {
              std::__cxx11::string::_M_mutate((uint)param_2,uVar15,(char *)0x0,0);
              psVar10 = *(string **)param_2;
            }
            psVar10[uVar15] = sVar8;
            *(uint *)(param_2 + 4) = uVar9;
            *(undefined1 *)(*(int *)param_2 + uVar9) = 0;
            psVar13 = psVar13 + 2;
            sVar8 = *psVar13;
          }
joined_r0x00096c60:
          if (sVar8 == (string)0x0) {
            return;
          }
        }
        sVar5 = psVar13[2];
        uVar6 = (uint)(byte)sVar5;
        uVar9 = uVar6 - 0x30;
        uVar15 = uVar9 & 0xff;
        uVar11 = uVar6 - 0x61 & 0xff;
        bVar20 = 4 < uVar11;
        bVar19 = uVar11 == 5;
        if (5 < uVar11) {
          bVar20 = 8 < uVar15;
          bVar19 = uVar15 == 9;
        }
        if (!bVar20 || bVar19) {
          if (uVar15 < 10) goto LAB_00096b62;
          if (uVar11 < 0x1a) goto LAB_00096ca4;
          if (uVar6 - 0x41 < 0x1a) goto LAB_00096b5e;
          sVar5 = psVar13[3];
          uVar9 = 0xffffffff;
LAB_00096b64:
          uVar15 = (uint)(byte)sVar5;
          psVar10 = psVar13 + 2;
          uVar6 = uVar15 - 0x30 & 0xff;
          uVar11 = uVar15 - 0x61 & 0xff;
          bVar20 = 4 < uVar11;
          bVar19 = uVar11 == 5;
          if (5 < uVar11) {
            bVar20 = 8 < uVar6;
            bVar19 = uVar6 == 9;
          }
          if (bVar20 && !bVar19) {
            bVar3 = (char)sVar5 + 0xbf;
            goto LAB_00096bba;
          }
          psVar10 = psVar13 + 3;
          cVar1 = (char)uVar9 * '\x10';
          if (9 < uVar6) {
            if (uVar11 < 0x1a) goto LAB_00096c9c;
            if (0x19 < uVar15 - 0x41) {
              sVar8 = (string)(cVar1 + -1);
              goto LAB_00096b8c;
            }
            goto LAB_00096bcc;
          }
          sVar8 = (string)(cVar1 + (char)(uVar15 - 0x30));
        }
        else {
          uVar9 = 0;
          bVar3 = (byte)(uVar6 - 0x41);
          if ((uVar6 - 0x41 & 0xff) < 6) {
            if (uVar11 < 0x1a) {
LAB_00096ca4:
              uVar9 = uVar6 - 0x57;
            }
            else {
LAB_00096b5e:
              uVar9 = uVar6 - 0x37;
            }
LAB_00096b62:
            sVar5 = psVar13[3];
            goto LAB_00096b64;
          }
LAB_00096bba:
          sVar8 = SUB41(uVar9,0);
          if (bVar3 < 6) {
            psVar10 = psVar10 + 1;
            cVar1 = (char)(uVar9 << 4);
            if (uVar11 < 0x1a) {
LAB_00096c9c:
              sVar8 = (string)(cVar1 + (char)sVar5 + 0xa9U);
            }
            else {
LAB_00096bcc:
              sVar8 = (string)(cVar1 + ((char)sVar5 - 0x37U));
            }
          }
        }
LAB_00096b8c:
        psVar13 = *(string **)param_2;
        uVar9 = *(uint *)(param_2 + 4);
joined_r0x00096b9a:
        uVar15 = uVar9 + 1;
        if (psVar17 == psVar13) {
          uVar6 = 0xf;
        }
        else {
          uVar6 = *(uint *)(param_2 + 8);
        }
        if (uVar6 < uVar15) {
          std::__cxx11::string::_M_mutate((uint)param_2,uVar9,(char *)0x0,0);
          psVar13 = *(string **)param_2;
        }
        psVar13[uVar9] = sVar8;
        *(uint *)(param_2 + 4) = uVar15;
        *(undefined1 *)(*(int *)param_2 + uVar15) = 0;
        psVar13 = psVar10 + 1;
        sVar8 = *psVar13;
      }
    }
  }
  return;
}
