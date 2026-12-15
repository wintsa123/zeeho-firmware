// 功能：实现 x_FindElem：查询、读取或获取所需数据；调用 ECSDK_MARKUP::CMarkup::x_FindElem、x_StrNCmp，使用字符串 "[ECTimerManager]run: end"，并访问全局量 LAB_0018b88c，根据条件分支处理。
// 名称：x_FindElem
// 地址：0x18b7bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_FindElem(int, int, ECSDK_MARKUP::PathPos&) const */

uint __thiscall
ECSDK_MARKUP::CMarkup::x_FindElem(CMarkup *this,int param_1,int param_2,PathPos *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;

  uVar6 = *(uint *)param_3;
  bVar13 = 0xfffffffe < uVar6;
  if (uVar6 != 0xffffffff) {
    bVar13 = uVar6 != 2;
  }
  if (bVar13 && (uVar6 != 0xffffffff && uVar6 != 3)) {
    iVar5 = **(int **)(this + 0x5c);
    if (param_2 == 0) {
      uVar11 = *(uint *)(*(int *)(iVar5 + (param_1 >> 0x10) * 4) + (param_1 & 0xffffU) * 0x20 + 0x14
                        );
    }
    else {
      uVar11 = *(uint *)(*(int *)(iVar5 + (param_2 >> 0x10) * 4) + (param_2 & 0xffffU) * 0x20 + 0x18
                        );
    }
    if ((int)uVar6 < 1) {
      return uVar11;
    }
    iVar10 = *(int *)this;
    uVar6 = *(uint *)(this + 0x50);
    if (uVar11 != 0) {
      do {
        iVar3 = (uVar11 & 0xffff) * 0x20;
        iVar12 = *(int *)(*(int *)(iVar5 + ((int)uVar11 >> 0x10) * 4) + iVar3);
        iVar5 = iVar12 + 1;
        uVar4 = (uint)*(byte *)(iVar10 + iVar5);
        pbVar7 = (byte *)(iVar10 + iVar5);
        if (uVar4 == 0) {
LAB_0018b88c:
          iVar12 = 0;
        }
        else {
          uVar2 = uVar4 - 9;
          pbVar9 = pbVar7;
          if (((uVar2 & 0xff) < 0x18) && ("[ECTimerManager]run: end"[uVar4 + 0x13] != '\0')) {
            pbVar9 = (byte *)(iVar12 + 2 + iVar10);
            do {
              pbVar7 = pbVar9;
              uVar4 = (uint)*pbVar7;
              iVar5 = (int)pbVar7 - iVar10;
              uVar2 = uVar4 - 9;
              if (uVar4 == 0) goto LAB_0018b88c;
            } while (((uVar2 & 0xff) < 0x18) &&
                    (pbVar9 = pbVar7 + 1, "[ECTimerManager]run: end"[uVar4 + 0x13] != '\0'));
            pbVar9 = (byte *)(iVar10 + iVar5);
          }
          iVar12 = iVar5;
          do {
            if (((uVar2 & 0xff) < 0x54) && ((&DAT_002ca55f)[uVar4] != '\0')) break;
            pbVar9 = pbVar9 + 1;
            uVar4 = (uint)*pbVar9;
            iVar12 = iVar12 + 1;
            uVar2 = uVar4 - 9;
          } while (uVar4 != 0);
          if (iVar12 == iVar5) {
            iVar12 = 1;
          }
          else {
            iVar12 = iVar12 - iVar5;
          }
        }
        iVar1 = *(int *)(param_3 + 8);
        iVar8 = *(int *)(param_3 + 0xc);
        iVar5 = x_StrNCmp((char *)pbVar7,(char *)(iVar8 + iVar1),iVar12,uVar6 & 8);
        if ((iVar5 == 0) &&
           ((uVar4 = (uint)(byte)((char *)(iVar8 + iVar1))[iVar12], uVar4 == 0 ||
            ((uVar4 - 0x20 < 0x3e && ((&DAT_002ca5a0)[uVar4] != '\0')))))) {
          return uVar11;
        }
        iVar5 = **(int **)(this + 0x5c);
        uVar11 = *(uint *)(*(int *)(iVar5 + ((int)uVar11 >> 0x10) * 4) + iVar3 + 0x18);
      } while (uVar11 != 0);
    }
  }
  return 0;
}
