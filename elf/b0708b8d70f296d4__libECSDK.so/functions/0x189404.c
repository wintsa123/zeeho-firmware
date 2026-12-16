// 功能：实现 FindAttrib：查询、读取或获取所需数据；调用 ECSDK_MARKUP::TokenPos::FindAttrib、FUN_00188f14、memcpy、operator_delete、x_StrNCmp，使用字符串 "[ECTimerManager]run: end"，并访问全局量 LAB_001896a4，根据条件分支处理。
// 名称：FindAttrib
// 地址：0x189404
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::TokenPos::FindAttrib(char const*, int, std::__cxx11::string*) */

undefined4 __thiscall
ECSDK_MARKUP::TokenPos::FindAttrib(TokenPos *this,char *param_1,int param_2,string *param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  string *__dest;
  int iVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  char *pcVar12;
  bool bVar13;
  int local_54;
  string *local_40;
  size_t local_3c;
  undefined4 local_38 [5];

  bVar13 = false;
  iVar10 = 0;
  local_54 = -1;
  iVar4 = *(int *)(this + 0xc);
  do {
    iVar9 = *(int *)(this + 8);
    pbVar11 = (byte *)(iVar4 + iVar9);
    if ((*(byte *)(iVar4 + iVar9) - 9 < 0x18) &&
       ("[ECTimerManager]run: end"[*(byte *)(iVar4 + iVar9) + 0x13] != '\0')) {
      pbVar2 = (byte *)(iVar9 + 1 + iVar4);
      do {
        pbVar11 = pbVar2;
        iVar8 = (int)pbVar11 - iVar4;
        *(int *)(this + 8) = iVar8;
        if (0x17 < *pbVar11 - 9) break;
        pbVar2 = pbVar11 + 1;
      } while ("[ECTimerManager]run: end"[*pbVar11 + 0x13] != '\0');
      *(int *)this = iVar8;
      *(int *)(this + 4) = iVar8 + -1;
      bVar1 = *pbVar11;
    }
    else {
      *(int *)this = iVar9;
      *(int *)(this + 4) = iVar9 + -1;
      bVar1 = *pbVar11;
      iVar8 = iVar9;
    }
    if (bVar1 == 0) {
      if (iVar10 == 0) {
        return 0;
      }
LAB_001896a4:
      if (bVar13) {
        return 1;
      }
LAB_001896b8:
      *(int *)(this + 4) = iVar10;
      *(int *)(this + 8) = iVar10 + 1;
      *(int *)this = *(int *)(this + 0x14) + *(int *)(this + 0x18);
      return 1;
    }
    if (bVar1 == 0x27 || bVar1 == 0x22) {
      iVar3 = iVar8 + 1;
      *(uint *)(this + 0x10) = *(uint *)(this + 0x10) | 0x8000;
      *(int *)(this + 8) = iVar3;
      *(int *)this = iVar3;
      bVar5 = *(byte *)(iVar4 + iVar3);
      if (bVar5 != bVar1 && bVar5 != 0) {
        pbVar11 = (byte *)(iVar8 + 2 + iVar4);
        do {
          iVar3 = (int)pbVar11 - iVar4;
          *(int *)(this + 8) = iVar3;
          bVar5 = *pbVar11;
          pbVar11 = pbVar11 + 1;
        } while (bVar5 != bVar1 && bVar5 != 0);
      }
      *(int *)(this + 4) = iVar3 + -1;
      if (bVar5 != 0) {
        *(int *)(this + 8) = iVar3 + 1;
      }
    }
    else {
      *(uint *)(this + 0x10) = *(uint *)(this + 0x10) & 0xffff7fff;
      uVar6 = (uint)*pbVar11;
      iVar3 = iVar8;
      if (bVar13) {
        if (uVar6 == 0) goto LAB_00189690;
        pbVar11 = (byte *)(iVar4 + iVar8);
        do {
          if ((uVar6 - 9 < 0x36) && ((&DAT_002ca5f7)[uVar6] != '\0')) break;
          iVar3 = iVar3 + 1;
          *(int *)(this + 8) = iVar3;
          pbVar11 = pbVar11 + 1;
          uVar6 = (uint)*pbVar11;
        } while (uVar6 != 0);
joined_r0x00189662:
        if (iVar8 == iVar3) {
          iVar3 = iVar3 + 1;
          *(int *)(this + 8) = iVar3;
        }
      }
      else {
        if (uVar6 != 0) {
          pbVar11 = (byte *)(iVar4 + iVar8);
          do {
            if ((uVar6 - 9 < 0x37) && ((&DAT_002ca62f)[uVar6] != '\0')) break;
            iVar3 = iVar3 + 1;
            *(int *)(this + 8) = iVar3;
            pbVar11 = pbVar11 + 1;
            uVar6 = (uint)*pbVar11;
          } while (uVar6 != 0);
          goto joined_r0x00189662;
        }
LAB_00189690:
        iVar3 = iVar8 + 1;
        *(int *)(this + 8) = iVar3;
      }
      *(int *)(this + 4) = iVar3 + -1;
    }
    if ((bVar13) || ((int)(*(uint *)(this + 0x10) << 0x10) < 0)) {
      if (iVar10 != 0) goto LAB_001896a4;
      bVar13 = false;
    }
    else {
      iVar3 = *(int *)this;
      bVar1 = *(byte *)(iVar4 + iVar3);
      pcVar12 = (char *)(iVar4 + iVar3);
      if (bVar1 == 0x3d) {
        bVar13 = true;
      }
      else {
        bVar13 = 0x2e < bVar1;
        if (bVar1 != 0x2f) {
          bVar13 = bVar1 != 0x3e;
        }
        if (!bVar13 || (bVar1 == 0x2f || bVar1 == 0x3f)) {
          *(int *)(this + 8) = iVar9;
          if (iVar10 == 0) {
            return 0;
          }
          goto LAB_001896b8;
        }
        bVar13 = false;
        if (iVar10 != 0) goto LAB_001896b8;
        if (local_54 != -1) {
          if (param_1 == (char *)0x0) {
            if (local_54 == param_2) {
              if (param_3 == (string *)0x0) {
                return 1;
              }
              local_40 = (string *)local_38;
              FUN_00188f14(&local_40,pcVar12,pcVar12 + (*(int *)(this + 4) - iVar3) + 1);
              __dest = *(string **)param_3;
              if (local_40 == (string *)local_38) {
                if (local_3c != 0) {
                  if (local_3c == 1) {
                    *__dest = local_38[0]._0_1_;
                    __dest = *(string **)param_3;
                  }
                  else {
                    memcpy(__dest,(string *)local_38,local_3c);
                    __dest = *(string **)param_3;
                  }
                }
                *(size_t *)(param_3 + 4) = local_3c;
                __dest[local_3c] = (string)0x0;
              }
              else {
                *(string **)param_3 = local_40;
                if (__dest == param_3 + 8) {
                  *(size_t *)(param_3 + 4) = local_3c;
                  *(undefined4 *)(param_3 + 8) = local_38[0];
                }
                else {
                  uVar7 = *(undefined4 *)(param_3 + 8);
                  *(size_t *)(param_3 + 4) = local_3c;
                  *(undefined4 *)(param_3 + 8) = local_38[0];
                  if (__dest != (string *)0x0) {
                    local_40 = __dest;
                    local_38[0] = uVar7;
                    goto LAB_001895ba;
                  }
                }
                local_40 = (string *)local_38;
              }
LAB_001895ba:
              local_3c = 0;
              *local_40 = (string)0x0;
              if (local_40 != (string *)local_38) {
                operator_delete(local_40);
              }
              goto LAB_001895ca;
            }
          }
          else {
            iVar3 = (*(int *)(this + 4) - iVar3) + 1;
            iVar4 = x_StrNCmp(pcVar12,param_1,iVar3,*(uint *)(this + 0x10) & 8);
            if (iVar4 == 0) {
              uVar6 = (uint)(byte)param_1[iVar3];
              if (uVar6 == 0) {
LAB_001895ca:
                iVar10 = *(int *)(this + 4);
                iVar4 = *(int *)(this + 0xc);
                if (iVar10 != 0) {
                  *(int *)(this + 0x14) = iVar9;
                  *(int *)(this + 0x18) = iVar8 - iVar9;
                }
              }
              else if ((uVar6 < 0x20) || (0x5d < uVar6)) {
                iVar4 = *(int *)(this + 0xc);
                iVar10 = 0;
              }
              else {
                if ((&DAT_002ca5a0)[uVar6] != '\0') goto LAB_001895ca;
                iVar4 = *(int *)(this + 0xc);
                iVar10 = 0;
              }
            }
            else {
              iVar4 = *(int *)(this + 0xc);
            }
          }
        }
        local_54 = local_54 + 1;
      }
    }
  } while( true );
}
