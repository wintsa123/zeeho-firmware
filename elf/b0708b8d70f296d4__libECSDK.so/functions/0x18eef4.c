// 功能：实现 FileOpen：初始化、分配或创建对象并建立所需关联；调用 ECSDK_MARKUP::FilePos::FileOpen、fopen、fseeko、ftello、std::__cxx11::string::assign，使用字符串 "ab"，并访问全局量 LAB_0018efae，根据条件分支处理。
// 名称：FileOpen
// 地址：0x18eef4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::FilePos::FileOpen(ECSDK_MARKUP::MCD_CSTR) */

uint __thiscall ECSDK_MARKUP::FilePos::FileOpen(FilePos *this,char *param_2)

{
  uint *puVar1;
  size_t sVar2;
  FILE *__stream;
  __off_t _Var3;
  size_t sVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  undefined1 *puVar10;
  char *pcVar11;
  size_t sVar12;
  bool bVar13;
  size_t local_60;
  undefined1 *local_58;
  undefined4 local_54;
  undefined1 local_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  *(undefined4 *)(this + 0x24) = 0;
  **(undefined1 **)(this + 0x20) = 0;
  if (*(int *)(this + 4) << 0x19 < 0) {
    pcVar5 = "ab";
  }
  else if (*(int *)(this + 4) << 0x1a < 0) {
    pcVar5 = "wb";
  }
  else {
    pcVar5 = "rb";
  }
  *(undefined4 *)this = 0;
  __stream = fopen(param_2,pcVar5);
  *(FILE **)this = __stream;
  if (__stream != (FILE *)0x0) {
    uVar7 = *(uint *)(this + 4);
    *(undefined4 *)(this + 0x18) = 1;
    if ((uVar7 & 0x10) == 0) {
      if (-1 < (int)(uVar7 << 0x1a)) {
        if ((uVar7 & 0x40) != 0) {
          *(undefined4 *)(this + 0x14) = *(undefined4 *)(this + 0x10);
          return 1;
        }
LAB_0018efae:
        *(undefined4 *)(this + 0x14) = 0;
        return 1;
      }
      if ((uVar7 & 0x40) == 0) {
        if (BomTable._0_4_ == 0) goto LAB_0018efae;
      }
      else {
        fseeko(__stream,0,2);
        _Var3 = ftello(*(FILE **)this);
        *(__off_t *)(this + 0x10) = _Var3;
        if (BomTable._0_4_ == 0) {
          if ((*(uint *)(this + 4) & 0x40) != 0) {
            *(__off_t *)(this + 0x14) = _Var3;
            return 1;
          }
          goto LAB_0018efae;
        }
        uVar7 = *(uint *)(this + 4);
      }
      puVar10 = BomTable;
      if ((BomTable._12_4_ & uVar7) == 0) {
        iVar6 = 0;
        do {
          iVar6 = iVar6 + 1;
          if (*(int *)(puVar10 + 0x10) == 0) {
            iVar9 = 0;
            if ((uVar7 & 0x40) != 0) {
              *(undefined4 *)(this + 0x14) = *(undefined4 *)(this + 0x10);
              return 1;
            }
            goto LAB_0018f162;
          }
          puVar1 = (uint *)(puVar10 + 0x1c);
          puVar10 = puVar10 + 0x10;
        } while ((uVar7 & *puVar1) == 0);
      }
      else {
        iVar6 = 0;
      }
      iVar6 = iVar6 * 0x10;
      sVar12 = *(size_t *)(BomTable + iVar6 + 4);
      pcVar5 = *(char **)(BomTable + iVar6 + 8);
      if (sVar12 == 2) {
        *(undefined4 *)(this + 0x18) = 2;
      }
      std::__cxx11::string::assign((string *)(this + 0x38),pcVar5);
      iVar9 = *(int *)(this + 0x10);
      if (iVar9 != 0) {
        if ((*(uint *)(this + 4) & 0x40) == 0) {
          *(undefined4 *)(this + 0x14) = 0;
          return 1;
        }
LAB_0018f162:
        *(int *)(this + 0x14) = iVar9;
        return 1;
      }
      sVar4 = fwrite(*(void **)(BomTable + iVar6),sVar12,1,*(FILE **)this);
      bVar13 = sVar4 == 1;
    }
    else {
      fseeko(__stream,0,2);
      _Var3 = ftello(*(FILE **)this);
      *(__off_t *)(this + 0x10) = _Var3;
      fseeko(*(FILE **)this,0,0);
      local_60 = *(size_t *)(this + 0x10);
      if ((int)local_60 < 0x400) {
        if (local_60 == 0) {
          if ((*(uint *)(this + 4) & 0x40) != 0) {
            *(undefined4 *)(this + 0x14) = 0;
            return 1;
          }
          goto LAB_0018efae;
        }
        pcVar5 = operator_new__(local_60);
      }
      else {
        local_60 = 0x400;
        pcVar5 = operator_new__(0x400);
      }
      sVar12 = fread(pcVar5,local_60,1,*(FILE **)this);
      bVar13 = sVar12 == 1;
      if (bVar13) {
        uVar7 = *(uint *)(this + 4);
        *(uint *)(this + 4) = uVar7 & 0xfffffffa;
        puVar10 = BomTable;
        if (BomTable._0_4_ != 0) {
          iVar6 = 0;
          pcVar11 = (char *)BomTable._0_4_;
          do {
            sVar12 = *(size_t *)((int)puVar10 + 4);
            if ((int)sVar12 < 1 || (int)local_60 < 1) {
              sVar4 = 0;
LAB_0018efba:
              if (sVar12 == sVar4) {
                iVar6 = iVar6 * 0x10;
                *(uint *)(this + 4) = *(uint *)(BomTable + iVar6 + 0xc) | uVar7 & 0xfffffffa;
                if (sVar12 == 2) {
                  *(undefined4 *)(this + 0x18) = 2;
                  std::__cxx11::string::assign
                            ((string *)(this + 0x38),*(char **)(BomTable + iVar6 + 8));
                  if ((int)local_60 < 3) goto LAB_0018f024;
LAB_0018f1c6:
                  fseeko(*(FILE **)this,sVar4,0);
                  sVar12 = sVar4;
                }
                else {
                  std::__cxx11::string::assign
                            ((string *)(this + 0x38),*(char **)(BomTable + iVar6 + 8));
                  if ((int)sVar12 < (int)local_60) goto LAB_0018f1c6;
                }
                if (sVar12 == 0) goto LAB_0018efda;
                goto LAB_0018f024;
              }
            }
            else if (*pcVar11 == *pcVar5) {
              sVar4 = 0;
              pcVar8 = pcVar5;
              do {
                sVar4 = sVar4 + 1;
                sVar2 = local_60;
                if ((int)sVar4 < (int)local_60) {
                  sVar2 = sVar12;
                }
                if ((int)sVar2 <= (int)sVar4) break;
                pcVar8 = pcVar8 + 1;
                pcVar11 = pcVar11 + 1;
              } while (*pcVar8 == *pcVar11);
              goto LAB_0018efba;
            }
            puVar10 = (undefined1 *)((int)puVar10 + 0x10);
            pcVar11 = *(char **)puVar10;
            iVar6 = iVar6 + 1;
          } while (pcVar11 != (char *)0x0);
        }
        if (0 < (int)local_60) {
          fseeko(*(FILE **)this,0,0);
        }
LAB_0018efda:
        local_54 = 0;
        local_50[0] = 0;
        local_58 = local_50;
        std::__cxx11::string::_M_replace((string *)&local_58,0,0,pcVar5,local_60);
        CMarkup::GetDeclaredEncoding_abi_cxx11_((CMarkup *)local_40,local_58);
        std::__cxx11::string::operator=((string *)(this + 0x38),(string *)local_40);
        if (local_40[0] != auStack_38) {
          operator_delete(local_40[0]);
        }
        if (local_58 != local_50) {
          operator_delete(local_58);
        }
        sVar12 = 0;
LAB_0018f024:
        if ((*(int *)(this + 0x3c) == 0) && (*pcVar5 == '<')) {
          std::__cxx11::string::assign((string *)(this + 0x38),"UTF-8");
        }
      }
      else {
        sVar12 = 0;
      }
      operator_delete__(pcVar5);
    }
    uVar7 = (uint)bVar13;
    if (uVar7 != 0) {
      if (*(int *)(this + 4) << 0x19 < 0) {
        *(undefined4 *)(this + 0x14) = *(undefined4 *)(this + 0x10);
      }
      else {
        *(size_t *)(this + 0x14) = sVar12;
      }
      if (sVar12 == 0) {
        return uVar7;
      }
      x_AddResult(this + 0x20,&DAT_002caa08,0,0,0xffffffff,0xffffffff);
      return uVar7;
    }
  }
  uVar7 = FileErrorAddResult(this);
  return uVar7;
}
