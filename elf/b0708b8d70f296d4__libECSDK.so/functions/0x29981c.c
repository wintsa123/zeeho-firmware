// 功能：实现 operator>>：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、istream::sentry::sentry、locale::locale、use_facet<std::ctype<char>>、locale::~locale，操作全局量 LAB_00299882、LAB_002999a6，根据条件分支处理，包含循环遍历。
// 名称：operator>>
// 地址：0x29981c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::TEMPNAMEPLACEHOLDERVALUE(std::istream&, char*) */

istream * std::operator>>(istream *param_1,char *param_2)

{
  ctype *pcVar1;
  int iVar2;
  void *__src;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  byte *pbVar10;
  size_t __n;
  int iVar11;
  int iVar12;
  sentry local_30 [4];
  locale alStack_2c [8];

  istream::sentry::sentry(local_30,param_1,false);
  if (local_30[0] == (sentry)0x0) {
    iVar9 = *(int *)param_1;
    uVar4 = 4;
  }
  else {
    iVar9 = *(int *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 8);
    if (iVar9 < 1) {
      iVar9 = 0x7fffffff;
    }
    locale::locale(alStack_2c,(locale *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x6c));
    pcVar1 = use_facet<std::ctype<char>>(alStack_2c);
    locale::~locale(alStack_2c);
    piVar6 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x78);
    if ((byte *)piVar6[2] < (byte *)piVar6[3]) {
      uVar4 = (uint)*(byte *)piVar6[2];
    }
    else {
      uVar4 = (**(code **)(*piVar6 + 0x24))(piVar6);
    }
    iVar2 = 0;
LAB_00299882:
    if (iVar2 < iVar9 + -1) {
      while( true ) {
        iVar7 = iVar2;
        pcVar8 = param_2;
        if (uVar4 == 0xffffffff) goto LAB_002999a6;
        iVar11 = *(int *)(pcVar1 + 0x18);
        if ((int)((uint)*(ushort *)(iVar11 + (uVar4 & 0xff) * 2) << 0x12) < 0) goto LAB_00299900;
        __src = (void *)piVar6[2];
        iVar3 = (iVar9 - iVar2) + -1;
        iVar12 = piVar6[3] - (int)__src;
        if (iVar12 <= iVar3) {
          iVar3 = iVar12;
        }
        if (iVar3 < 2) break;
        pbVar10 = (byte *)((int)__src + 1);
        if ((pbVar10 < (byte *)(iVar3 + (int)__src)) &&
           (-1 < (int)((uint)*(ushort *)(iVar11 + (uint)*(byte *)((int)__src + 1) * 2) << 0x12))) {
          pbVar5 = (byte *)((int)__src + 2);
          do {
            pbVar10 = pbVar5;
            if ((byte *)(iVar3 + (int)__src) <= pbVar10) break;
            pbVar5 = pbVar10 + 1;
          } while ((*(ushort *)(iVar11 + (uint)*pbVar10 * 2) & 0x2000) == 0);
        }
        __n = (int)pbVar10 - (int)__src;
        if (__n == 0) {
          piVar6[2] = (int)__src;
          if ((void *)piVar6[3] <= __src) goto LAB_00299982;
        }
        else {
          memcpy(param_2,__src,__n);
          __src = (void *)piVar6[2];
          pcVar8 = param_2 + __n;
          iVar7 = iVar2 + __n;
          piVar6[2] = (int)__src + __n;
          if ((uint)piVar6[3] <= (int)__src + __n) goto LAB_00299982;
        }
        param_2 = param_2 + __n;
        iVar2 = iVar2 + __n;
        uVar4 = (uint)*(byte *)((int)__src + __n);
        if (iVar9 + -1 <= iVar2) goto LAB_002998fc;
      }
      *param_2 = (char)uVar4;
      iVar7 = iVar2 + 1;
      pcVar8 = param_2 + 1;
      pbVar10 = (byte *)piVar6[3];
      if ((byte *)piVar6[2] < pbVar10) {
        pbVar5 = (byte *)piVar6[2] + 1;
        piVar6[2] = (int)pbVar5;
      }
      else {
        iVar2 = (**(code **)(*piVar6 + 0x28))(piVar6);
        if (iVar2 == -1) goto LAB_002999a6;
        pbVar5 = (byte *)piVar6[2];
        pbVar10 = (byte *)piVar6[3];
      }
      if (pbVar5 < pbVar10) {
        uVar4 = (uint)*pbVar5;
        iVar2 = iVar7;
        param_2 = pcVar8;
        goto LAB_00299882;
      }
LAB_00299982:
      uVar4 = (**(code **)(*piVar6 + 0x24))(piVar6);
      iVar2 = iVar7;
      param_2 = pcVar8;
      goto LAB_00299882;
    }
LAB_002998fc:
    iVar7 = iVar2;
    pcVar8 = param_2;
    if (uVar4 == 0xffffffff) {
LAB_002999a6:
      *pcVar8 = '\0';
      iVar9 = *(int *)param_1;
      if (iVar7 == 0) {
        uVar4 = 6;
      }
      else {
        uVar4 = 2;
      }
      *(undefined4 *)(param_1 + *(int *)(iVar9 + -0xc) + 8) = 0;
    }
    else {
LAB_00299900:
      *param_2 = '\0';
      iVar9 = *(int *)param_1;
      *(undefined4 *)(param_1 + *(int *)(iVar9 + -0xc) + 8) = 0;
      if (iVar2 != 0) {
        return param_1;
      }
      uVar4 = 4;
    }
  }
  ios::clear((ios *)(param_1 + *(int *)(iVar9 + -0xc)),
             *(uint *)((ios *)(param_1 + *(int *)(iVar9 + -0xc)) + 0x14) | uVar4);
  return param_1;
}
