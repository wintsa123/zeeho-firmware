// 功能：实现 operator>>：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、istream::sentry::sentry、locale::locale、use_facet<std::ctype<char>>、locale::~locale，使用字符串 "basic_string::append"，并访问全局量 LAB_00238a54，根据条件分支处理。
// 名称：operator>>
// 地址：0x238a34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::TEMPNAMEPLACEHOLDERVALUE(std::istream&, std::__cxx11::string&) */

istream * std::operator>>(istream *param_1,string *param_2)

{
  byte bVar1;
  ushort uVar2;
  ctype *pcVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  string *psVar10;
  byte *pbVar11;
  int *piVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  sentry local_30 [4];
  locale alStack_2c [8];

  istream::sentry::sentry(local_30,param_1,false);
  if (local_30[0] == (sentry)0x0) {
    iVar9 = *(int *)param_1;
    uVar6 = 4;
  }
  else {
    *(undefined4 *)(param_2 + 4) = 0;
    **(undefined1 **)param_2 = 0;
    uVar6 = *(uint *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 8);
    if ((int)uVar6 < 1) {
      uVar6 = 0x7fffffff;
    }
    locale::locale(alStack_2c,(locale *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x6c));
    pcVar3 = use_facet<std::ctype<char>>(alStack_2c);
    locale::~locale(alStack_2c);
    piVar12 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x78);
    if ((byte *)piVar12[2] < (byte *)piVar12[3]) {
      uVar4 = (uint)*(byte *)piVar12[2];
    }
    else {
      uVar4 = (**(code **)(*piVar12 + 0x24))(piVar12);
      if (uVar4 == 0xffffffff) {
        iVar9 = *(int *)param_1;
        uVar6 = 6;
        *(undefined4 *)(param_1 + *(int *)(iVar9 + -0xc) + 8) = 0;
        goto LAB_00238a54;
      }
    }
    uVar4 = uVar4 & 0xff;
    iVar9 = *(int *)(pcVar3 + 0x18);
    uVar2 = *(ushort *)(iVar9 + uVar4 * 2);
    uVar13 = uVar2 & 0x2000;
    if ((uVar2 & 0x2000) == 0) {
      do {
        pcVar5 = (char *)piVar12[2];
        uVar15 = *(uint *)(param_2 + 4);
        iVar7 = piVar12[3] - (int)pcVar5;
        if ((int)(uVar6 - uVar13) <= piVar12[3] - (int)pcVar5) {
          iVar7 = uVar6 - uVar13;
        }
        if (iVar7 < 2) {
          uVar16 = uVar15 + 1;
          psVar10 = *(string **)param_2;
          if (psVar10 == param_2 + 8) {
            uVar8 = 0xf;
          }
          else {
            uVar8 = *(uint *)(param_2 + 8);
          }
          if (uVar8 < uVar16) {
            __cxx11::string::_M_mutate(param_2,uVar15,0,(char *)0x0,1);
            psVar10 = *(string **)param_2;
          }
          psVar10[uVar15] = SUB41(uVar4,0);
          uVar13 = uVar13 + 1;
          *(uint *)(param_2 + 4) = uVar16;
          *(undefined1 *)(*(int *)param_2 + uVar16) = 0;
          pbVar14 = (byte *)piVar12[3];
          if ((byte *)piVar12[2] < pbVar14) {
            pbVar11 = (byte *)piVar12[2] + 1;
            piVar12[2] = (int)pbVar11;
LAB_00238ba2:
            if (pbVar14 <= pbVar11) goto LAB_00238bda;
            bVar1 = *pbVar11;
            goto joined_r0x00238baa;
          }
          iVar9 = (**(code **)(*piVar12 + 0x28))(piVar12);
          if (iVar9 != -1) {
            pbVar11 = (byte *)piVar12[2];
            pbVar14 = (byte *)piVar12[3];
            goto LAB_00238ba2;
          }
LAB_00238c10:
          iVar9 = *(int *)param_1;
          uVar6 = 2;
          *(undefined4 *)(param_1 + *(int *)(iVar9 + -0xc) + 8) = 0;
          goto LAB_00238a54;
        }
        pbVar14 = (byte *)(pcVar5 + 1);
        if ((pbVar14 < pcVar5 + iVar7) &&
           (-1 < (int)((uint)*(ushort *)(iVar9 + (uint)(byte)pcVar5[1] * 2) << 0x12))) {
          pbVar11 = (byte *)(pcVar5 + 2);
          do {
            pbVar14 = pbVar11;
            if (pcVar5 + iVar7 <= pbVar14) break;
            pbVar11 = pbVar14 + 1;
          } while (-1 < (int)((uint)*(ushort *)(iVar9 + (uint)*pbVar14 * 2) << 0x12));
        }
        uVar4 = (int)pbVar14 - (int)pcVar5;
        if (0x7fffffff - uVar15 < uVar4) {
                    /* WARNING: Subroutine does not return */
          __throw_length_error("basic_string::append");
        }
        __cxx11::string::_M_append(param_2,pcVar5,uVar4);
        iVar9 = piVar12[2];
        uVar13 = uVar13 + uVar4;
        uVar15 = iVar9 + uVar4;
        piVar12[2] = uVar15;
        if (uVar15 < (uint)piVar12[3]) {
          bVar1 = *(byte *)(iVar9 + uVar4);
joined_r0x00238baa:
          uVar4 = (uint)bVar1;
          if (uVar6 <= uVar13) {
LAB_00238bac:
            if (uVar4 != 0xffffffff) {
              *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 8) = 0;
              return param_1;
            }
            goto LAB_00238c10;
          }
        }
        else {
LAB_00238bda:
          uVar4 = (**(code **)(*piVar12 + 0x24))(piVar12);
          if (uVar6 <= uVar13) goto LAB_00238bac;
          if (uVar4 == 0xffffffff) {
            iVar9 = *(int *)param_1;
            if (uVar13 == 0) {
              uVar6 = 6;
            }
            else {
              uVar6 = 2;
            }
            *(undefined4 *)(param_1 + *(int *)(iVar9 + -0xc) + 8) = 0;
            goto LAB_00238a54;
          }
        }
        uVar4 = uVar4 & 0xff;
        iVar9 = *(int *)(pcVar3 + 0x18);
      } while (-1 < (int)((uint)*(ushort *)(iVar9 + uVar4 * 2) << 0x12));
      iVar9 = *(int *)param_1;
      *(undefined4 *)(param_1 + *(int *)(iVar9 + -0xc) + 8) = 0;
      if (uVar13 != 0) {
        return param_1;
      }
      uVar6 = 4;
    }
    else {
      iVar9 = *(int *)param_1;
      uVar6 = 4;
      *(undefined4 *)(param_1 + *(int *)(iVar9 + -0xc) + 8) = 0;
    }
  }
LAB_00238a54:
  ios::clear((ios *)(param_1 + *(int *)(iVar9 + -0xc)),
             *(uint *)((ios *)(param_1 + *(int *)(iVar9 + -0xc)) + 0x14) | uVar6);
  return param_1;
}
