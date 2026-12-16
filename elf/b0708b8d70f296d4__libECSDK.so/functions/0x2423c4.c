// 功能：实现 _M_extract_name：查询、读取或获取所需数据；调用 use_facet<std::ctype<char>>、equal、_M_get、strlen，操作全局量 LAB_0024247c、LAB_00242488，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_name
// 地址：0x2423c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_name(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, int&, char const**, unsigned int,
   std::ios_base&, std::_Ios_Iostate&) const */

undefined4 *
std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_name
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
          uint param_6,int *param_7,undefined4 *param_8,int param_9,int param_10,uint *param_11)

{
  char cVar1;
  undefined4 *puVar2;
  istreambuf_iterator<char,std::char_traits<char>> *this;
  byte bVar3;
  char cVar4;
  ctype *pcVar5;
  int iVar6;
  uint uVar7;
  size_t sVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  size_t sVar13;
  uint uVar14;
  char *pcVar15;
  int *piVar16;
  undefined4 *puVar18;
  undefined4 *puVar17;
  int iVar19;
  istreambuf_iterator<char,std::char_traits<char>> *local_38 [2];
  int *local_30;
  uint local_2c;

  iVar19 = param_9;
  puVar2 = param_8;
  iVar11 = param_9 * 4;
  local_38[0] = (istreambuf_iterator<char,std::char_traits<char>> *)&local_30;
  local_38[1] = (istreambuf_iterator<char,std::char_traits<char>> *)param_1;
  local_30 = param_3;
  local_2c = param_4;
  pcVar5 = use_facet<std::ctype<char>>((locale *)(param_10 + 0x6c));
  iVar11 = -(iVar11 + 0xeU & 0xfffffff8);
  iVar6 = istreambuf_iterator<char,std::char_traits<char>>::equal
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30,
                     (istreambuf_iterator *)&param_5);
  if (iVar6 == 0) {
    bVar3 = istreambuf_iterator<char,std::char_traits<char>>::_M_get(local_38[0]);
    if (iVar19 != 0) {
      uVar12 = 0;
      iVar6 = 0;
      puVar17 = puVar2;
      param_8 = puVar2;
      do {
        while( true ) {
          puVar18 = puVar17 + 1;
          if (((uint)*(byte *)*puVar17 != (uint)bVar3) &&
             (uVar7 = (**(code **)(*(int *)pcVar5 + 8))(pcVar5,(uint)*(byte *)*puVar17),
             bVar3 != uVar7)) break;
          *(int *)((int)local_38 + uVar12 * 4 + iVar11) = iVar6;
          uVar12 = uVar12 + 1;
          iVar6 = iVar6 + 1;
          puVar17 = puVar18;
          if (puVar2 + iVar19 == puVar18) goto LAB_0024247c;
        }
        iVar6 = iVar6 + 1;
        puVar17 = puVar18;
      } while (puVar2 + iVar19 != puVar18);
LAB_0024247c:
      puVar2 = param_8;
      iVar19 = 0;
      if (1 < uVar12) {
LAB_00242488:
        uVar14 = 1;
        uVar7 = strlen((char *)puVar2[*(int *)((int)local_38 + iVar11)]);
        piVar16 = (int *)((int)local_38 + iVar11);
        do {
          piVar16 = piVar16 + 1;
          uVar14 = uVar14 + 1;
          sVar8 = strlen((char *)puVar2[*piVar16]);
          if (sVar8 <= uVar7) {
            uVar7 = sVar8;
          }
        } while (uVar14 < uVar12);
        if (local_30 == (int *)0x0) {
          if (uVar7 <= iVar19 + 1U) goto LAB_00242402;
LAB_002425c6:
          if (param_5 == (int *)0x0) goto LAB_00242402;
          if (param_6 != 0xffffffff) goto LAB_0024250a;
          iVar6 = 1;
        }
        else {
          if ((uint)local_30[2] < (uint)local_30[3]) {
            local_30[2] = local_30[2] + 1;
          }
          else {
            (**(code **)(*local_30 + 0x28))();
          }
          local_2c = 0xffffffff;
          if (uVar7 <= iVar19 + 1U) goto LAB_00242402;
          if (local_30 == (int *)0x0) goto LAB_002425c6;
          if ((byte *)local_30[2] < (byte *)local_30[3]) {
            uVar7 = (uint)*(byte *)local_30[2];
          }
          else {
            uVar7 = (**(code **)(*local_30 + 0x24))();
            if (uVar7 == 0xffffffff) {
              local_30 = (int *)0x0;
              goto LAB_002425c6;
            }
          }
          local_2c = uVar7;
          if (param_5 == (int *)0x0) goto LAB_0024250a;
          if (param_6 != 0xffffffff) goto LAB_00242402;
          iVar6 = 0;
        }
        if ((byte *)param_5[2] < (byte *)param_5[3]) {
          uVar7 = (uint)*(byte *)param_5[2];
LAB_00242500:
          iVar10 = 0;
          param_6 = uVar7;
        }
        else {
          uVar7 = (**(code **)(*param_5 + 0x24))(param_5);
          if (uVar7 != 0xffffffff) goto LAB_00242500;
          iVar10 = 1;
          param_5 = (int *)0x0;
        }
        if (iVar6 != iVar10) {
LAB_0024250a:
          iVar19 = iVar19 + 1;
          uVar7 = 0;
          iVar6 = *(int *)((int)local_38 + iVar11);
          do {
            bVar3 = *(byte *)(puVar2[iVar6] + iVar19);
            if (local_30 == (int *)0x0) {
              uVar14 = 0xff;
            }
            else if (local_2c == 0xffffffff) {
              if ((byte *)local_30[2] < (byte *)local_30[3]) {
                uVar14 = (uint)*(byte *)local_30[2];
              }
              else {
                uVar14 = (**(code **)(*local_30 + 0x24))();
                if (uVar14 == 0xffffffff) {
                  local_30 = (int *)0x0;
                  uVar14 = 0xff;
                  goto LAB_00242514;
                }
              }
              local_2c = uVar14;
              uVar14 = uVar14 & 0xff;
            }
            else {
              uVar14 = local_2c & 0xff;
            }
LAB_00242514:
            if (bVar3 == uVar14) {
              uVar7 = uVar7 + 1;
            }
            else {
              uVar12 = uVar12 - 1;
              *(undefined4 *)((int)local_38 + uVar7 * 4 + iVar11) =
                   *(undefined4 *)((int)local_38 + uVar12 * 4 + iVar11);
            }
            if (uVar12 <= uVar7) goto LAB_00242556;
            iVar6 = *(int *)((int)local_38 + uVar7 * 4 + iVar11);
          } while( true );
        }
        goto LAB_00242402;
      }
LAB_0024255a:
      this = local_38[0];
      if (uVar12 == 1) {
        sVar13 = iVar19 + 1;
        istreambuf_iterator<char,std::char_traits<char>>::operator++(local_38[0]);
        iVar11 = *(int *)((int)local_38 + iVar11);
        pcVar15 = (char *)puVar2[iVar11];
        sVar8 = strlen(pcVar15);
        if (sVar13 < sVar8) {
          pcVar15 = pcVar15 + iVar19;
          do {
            iVar19 = istreambuf_iterator<char,std::char_traits<char>>::equal
                               (this,(istreambuf_iterator *)&param_5);
            if (iVar19 != 0) goto LAB_002425b0;
            pcVar15 = pcVar15 + 1;
            cVar1 = *pcVar15;
            cVar4 = istreambuf_iterator<char,std::char_traits<char>>::_M_get(this);
            if (cVar1 != cVar4) goto LAB_002425b0;
            sVar13 = sVar13 + 1;
            istreambuf_iterator<char,std::char_traits<char>>::operator++(this);
          } while (sVar13 != sVar8);
        }
        else {
LAB_002425b0:
          if (sVar8 != sVar13) goto LAB_00242402;
        }
        *param_7 = iVar11;
        goto LAB_0024240e;
      }
    }
  }
LAB_00242402:
  *param_11 = *param_11 | 4;
LAB_0024240e:
  uVar9 = *(undefined4 *)(local_38[0] + 4);
  *(undefined4 *)local_38[1] = *(undefined4 *)local_38[0];
  *(undefined4 *)((int)local_38[1] + 4) = uVar9;
  return (undefined4 *)local_38[1];
LAB_00242556:
  if (uVar12 < 2) goto LAB_0024255a;
  goto LAB_00242488;
}
