// 功能：实现 operator>>：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、istream::sentry::sentry、string::_M_mutate、locale::locale、use_facet<std::ctype<char>>，操作全局量 LAB_41cb0186、LAB_41cb02f4，根据条件分支处理，包含循环遍历。
// 名称：operator>>
// 地址：0x41cb0160
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::TEMPNAMEPLACEHOLDERVALUE(std::istream&, std::string&) */

istream * std::operator>>(istream *param_1,string *param_2)

{
  ctype *pcVar1;
  char *pcVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  sentry local_30 [4];
  locale alStack_2c [8];

  istream::sentry::sentry(local_30,param_1,false);
  if (local_30[0] == (sentry)0x0) {
    iVar5 = *(int *)param_1;
    uVar3 = 4;
  }
  else {
    string::_M_mutate(param_2,0,*(uint *)(*(int *)param_2 + -0xc),0);
    uVar3 = *(uint *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 8);
    if ((int)uVar3 < 1) {
      uVar3 = 0x3ffffffc;
    }
    locale::locale(alStack_2c,(locale *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x6c));
    pcVar1 = use_facet<std::ctype<char>>(alStack_2c);
    locale::~locale(alStack_2c);
    piVar8 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x78);
    if ((byte *)piVar8[2] < (byte *)piVar8[3]) {
      uVar10 = (uint)*(byte *)piVar8[2];
    }
    else {
      uVar10 = (**(code **)(*piVar8 + 0x24))(piVar8);
    }
    uVar9 = 0;
    do {
      if (uVar10 == 0xffffffff) {
        iVar5 = *(int *)param_1;
        if (uVar9 == 0) {
          uVar3 = 6;
        }
        else {
          uVar3 = 2;
        }
        *(undefined4 *)(param_1 + *(int *)(iVar5 + -0xc) + 8) = 0;
        goto LAB_41cb0186;
      }
      if ((int)((uint)*(ushort *)(*(int *)(pcVar1 + 0x18) + (uVar10 & 0xff) * 2) << 0x12) < 0) {
        iVar5 = *(int *)param_1;
        *(undefined4 *)(param_1 + *(int *)(iVar5 + -0xc) + 8) = 0;
        uVar3 = 4;
        if (uVar9 != 0) {
          return param_1;
        }
        goto LAB_41cb0186;
      }
      pcVar2 = (char *)piVar8[2];
      iVar5 = piVar8[3] - (int)pcVar2;
      if ((int)(uVar3 - uVar9) <= piVar8[3] - (int)pcVar2) {
        iVar5 = uVar3 - uVar9;
      }
      if (iVar5 < 2) {
        iVar7 = *(int *)param_2;
        iVar5 = *(int *)(iVar7 + -0xc);
        uVar6 = iVar5 + 1;
        if ((*(uint *)(iVar7 + -8) < uVar6) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar7 + -4)))
        {
          string::reserve(param_2,uVar6);
        }
        *(char *)(*(int *)param_2 + *(int *)(*(int *)param_2 + -0xc)) = (char)uVar10;
        iVar7 = *(int *)param_2;
        if ((undefined1 *)(iVar7 + -0xc) != string::_Rep::_S_empty_rep_storage) {
          *(uint *)(iVar7 + -0xc) = uVar6;
          *(undefined4 *)(iVar7 + -4) = 0;
          ((undefined1 *)(iVar7 + -0xc))[iVar5 + 0xd] = 0;
        }
        uVar9 = uVar9 + 1;
        pbVar4 = (byte *)piVar8[3];
        if ((byte *)piVar8[2] < pbVar4) {
          pbVar11 = (byte *)piVar8[2] + 1;
          piVar8[2] = (int)pbVar11;
        }
        else {
          iVar5 = (**(code **)(*piVar8 + 0x28))(piVar8);
          if (iVar5 == -1) goto LAB_41cb02f4;
          pbVar11 = (byte *)piVar8[2];
          pbVar4 = (byte *)piVar8[3];
        }
        if (pbVar4 <= pbVar11) goto LAB_41cb02dc;
        uVar10 = (uint)*pbVar11;
      }
      else {
        pbVar4 = (byte *)(pcVar2 + 1);
        if (pcVar2 + 1 < pcVar2 + iVar5) {
          do {
            pbVar11 = pbVar4 + 1;
            if ((int)((uint)*(ushort *)(*(int *)(pcVar1 + 0x18) + (uint)*pbVar4 * 2) << 0x12) < 0) {
              uVar10 = (int)pbVar4 - (int)pcVar2;
              goto LAB_41cb024a;
            }
            pbVar4 = pbVar11;
          } while (pbVar11 < pcVar2 + iVar5);
          uVar10 = (int)pbVar11 - (int)pcVar2;
        }
        else {
          uVar10 = 1;
        }
LAB_41cb024a:
        string::append(param_2,pcVar2,uVar10);
        iVar5 = piVar8[2];
        uVar9 = uVar9 + uVar10;
        uVar6 = iVar5 + uVar10;
        piVar8[2] = uVar6;
        if (uVar6 < (uint)piVar8[3]) {
          uVar10 = (uint)*(byte *)(iVar5 + uVar10);
        }
        else {
LAB_41cb02dc:
          uVar10 = (**(code **)(*piVar8 + 0x24))(piVar8);
        }
      }
    } while (uVar9 < uVar3);
    if (uVar10 != 0xffffffff) {
      *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 8) = 0;
      return param_1;
    }
LAB_41cb02f4:
    iVar5 = *(int *)param_1;
    uVar3 = 2;
    *(undefined4 *)(param_1 + *(int *)(iVar5 + -0xc) + 8) = 0;
  }
LAB_41cb0186:
  ios::clear((ios *)(param_1 + *(int *)(iVar5 + -0xc)),
             *(uint *)((ios *)(param_1 + *(int *)(iVar5 + -0xc)) + 0x14) | uVar3);
  return param_1;
}
