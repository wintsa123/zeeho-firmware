// 功能：实现 UnescapeText[abi:cxx11]：处理相关业务逻辑；调用 ECSDK_MARKUP::CMarkup::UnescapeText_abi_cxx11_、strlen、std::__cxx11::string::reserve、std::__throw_length_error、std::__cxx11::string::_M_append，使用字符串 "[ECTimerManager]run: end"，并访问全局量 LAB_0018a584，根据条件分支处理。
// 名称：UnescapeText[abi:cxx11]
// 地址：0x18a524
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::UnescapeText[abi:cxx11](ECSDK_MARKUP::MCD_CSTR, int, int) */

CMarkup * __thiscall
ECSDK_MARKUP::CMarkup::UnescapeText_abi_cxx11_
          (CMarkup *this,char *param_2,size_t param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  CMarkup *pCVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  CMarkup *pCVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint local_40;
  char acStack_3c [8];
  char local_34 [16];

  pCVar4 = this + 8;
  *(CMarkup **)this = pCVar4;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (CMarkup)0x0;
  if (param_3 == 0xffffffff) {
    param_3 = strlen(param_2);
  }
  std::__cxx11::string::reserve((string *)this,param_3);
  uVar8 = (param_4 & 0x3ff) >> 9;
  param_4 = param_4 & 0x300;
  if ((int)param_3 < 1) {
    return this;
  }
  iVar12 = 0;
  uVar17 = 0xffffffff;
LAB_0018a584:
  uVar14 = (uint)(byte)param_2[iVar12];
  iVar13 = iVar12;
  if (uVar14 == 0x26) goto LAB_0018a648;
LAB_0018a58c:
  if (param_4 != 0) {
    if (uVar14 - 9 < 0x18) {
      if ("[ECTimerManager]run: end"[uVar14 + 0x13] != '\0') goto code_r0x0018a5a8;
      uVar17 = 0;
    }
    else {
      uVar17 = 0;
    }
  }
  local_40 = 1;
  if (*(int *)(this + 4) == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)this,param_2 + iVar12,1);
  iVar12 = iVar12 + local_40;
LAB_0018a63c:
  do {
    if ((int)param_3 <= iVar12) goto LAB_0018a604;
    uVar14 = (uint)(byte)param_2[iVar12];
    iVar13 = iVar12;
    if (uVar14 != 0x26) goto LAB_0018a58c;
LAB_0018a648:
    iVar12 = iVar13 + 1;
    uVar14 = (uint)(byte)param_2[iVar12];
    if (param_4 != 0) {
      uVar17 = 0;
    }
    pbVar6 = (byte *)(param_2 + iVar12);
    if (-1 < (int)(uVar14 << 0x18)) {
      if (uVar14 == 0x3b) {
        iVar15 = 0;
      }
      else {
        iVar15 = 0;
        pcVar3 = local_34;
        do {
          uVar9 = uVar14 - 0x41;
          iVar15 = iVar15 + 1;
          if (uVar9 < 0x1a) {
            uVar14 = uVar14 + 0x20;
          }
          if (iVar15 < 9) {
            uVar9 = 0;
          }
          *pcVar3 = (char)uVar14;
          if (8 < iVar15) {
            uVar9 = 1;
          }
          pbVar6 = pbVar6 + 1;
          uVar14 = (uint)*pbVar6;
          if (uVar9 != 0 || (char)*pbVar6 < '\0') {
            if (uVar14 != 0x3b) goto LAB_0018a698;
            break;
          }
          pcVar3 = pcVar3 + 1;
        } while (uVar14 != 0x3b);
      }
      local_34[iVar15] = '\0';
      if (local_34[0] == '#') {
        if (local_34[1] == 'x') {
          iVar2 = 2;
          iVar7 = 0x10;
        }
        else {
          iVar2 = 1;
          iVar7 = 10;
        }
        iVar2 = strtol(local_34 + iVar2,(char **)0x0,iVar7);
        if (iVar2 != 0) {
LAB_0018a710:
          local_40 = 0;
          EncodeCharUTF8(iVar2,acStack_3c,(int *)&local_40);
          if (0x7fffffffU - *(int *)(this + 4) < local_40) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("basic_string::append");
          }
          std::__cxx11::string::_M_append((string *)this,acStack_3c,local_40);
          iVar12 = iVar13 + iVar15 + 2;
          goto LAB_0018a63c;
        }
      }
      else {
        iVar2 = x_Hash(local_34,0x82);
        pbVar6 = (&PredefEntityTable)[iVar2];
        bVar1 = *pbVar6;
        while (bVar1 != 0) {
          iVar2 = bVar1 - 0x30;
          pbVar11 = pbVar6 + 5;
          if ((iVar2 == iVar15) &&
             (iVar7 = x_StrNCmp(local_34,(char *)pbVar11,iVar15,0), iVar7 == 0)) {
            iVar2 = strtol((char *)(pbVar6 + 1),(char **)0x0,10);
            if (iVar2 != 0) goto LAB_0018a710;
            break;
          }
          pbVar6 = pbVar11 + iVar2;
          bVar1 = pbVar11[iVar2];
        }
      }
    }
LAB_0018a698:
    pCVar10 = *(CMarkup **)this;
    uVar14 = *(uint *)(this + 4);
    if (pCVar4 == pCVar10) {
      uVar9 = 0xf;
    }
    else {
      uVar9 = *(uint *)(this + 8);
    }
    uVar16 = uVar14 + 1;
    if (uVar9 < uVar16) {
      std::__cxx11::string::_M_mutate((string *)this,uVar14,0,(char *)0x0,1);
      pCVar10 = *(CMarkup **)this;
    }
    pCVar10[uVar14] = (CMarkup)0x26;
    *(uint *)(this + 4) = uVar16;
    *(undefined1 *)(*(int *)this + uVar16) = 0;
  } while( true );
code_r0x0018a5a8:
  uVar9 = uVar8;
  if (uVar17 != 0) {
    uVar9 = 0;
  }
  if (uVar9 == 0) {
    uVar9 = uVar8 ^ 1;
    if (uVar17 == 0xffffffff) {
      uVar9 = 0;
    }
    if (uVar9 != 0) {
      pCVar10 = *(CMarkup **)this;
      uVar16 = *(uint *)(this + 4);
      uVar9 = uVar16 + 1;
      if (uVar17 == 0) {
        uVar17 = uVar16;
      }
      if (pCVar4 == pCVar10) {
        uVar5 = 0xf;
      }
      else {
        uVar5 = *(uint *)(this + 8);
      }
      if (uVar5 < uVar9) {
        std::__cxx11::string::_M_mutate((string *)this,uVar16,0,(char *)0x0,1);
        pCVar10 = *(CMarkup **)this;
      }
      pCVar10[uVar16] = SUB41(uVar14,0);
      *(uint *)(this + 4) = uVar9;
      *(undefined1 *)(*(int *)this + uVar9) = 0;
    }
  }
  else {
    pCVar10 = *(CMarkup **)this;
    uVar17 = *(uint *)(this + 4);
    uVar14 = uVar17 + 1;
    if (pCVar4 == pCVar10) {
      uVar9 = 0xf;
    }
    else {
      uVar9 = *(uint *)(this + 8);
    }
    if (uVar9 < uVar14) {
      std::__cxx11::string::_M_mutate((string *)this,uVar17,0,(char *)0x0,1);
      pCVar10 = *(CMarkup **)this;
    }
    pCVar10[uVar17] = (CMarkup)0x20;
    *(uint *)(this + 4) = uVar14;
    *(undefined1 *)(*(int *)this + uVar14) = 0;
  }
  iVar12 = iVar12 + 1;
  if ((int)param_3 <= iVar12) {
LAB_0018a604:
    if ((int)uVar17 < 1 || param_4 == 0) {
      return this;
    }
    std::__cxx11::string::resize((uint)this,(char)uVar17);
    return this;
  }
  goto LAB_0018a584;
}
