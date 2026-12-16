// 功能：实现 dfb_surface_pool_displace：处理相关业务逻辑；调用 fusion_skirmish_prevail、direct_messages_unimplemented、fusion_skirmish_swoop、dfb_surface_allocation_update、dfb_surface_pool_allocate，使用字符串 "dfb_surface_pool_displace"，并访问全局量 DAT_000c0cf8，根据条件分支处理。
// 名称：dfb_surface_pool_displace
// 地址：0x5b858
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_surface_pool_displace(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int local_54;
  int local_4c;
  int local_2c [2];

  iVar6 = param_1 + 4;
  iVar9 = *(int *)(&DAT_000c0cf8 + *(int *)(param_1 + 0x20) * 4);
  iVar1 = fusion_skirmish_prevail(iVar6);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if (*(code **)(iVar9 + 0x38) == (code *)0x0) {
    if ((-1 < *direct_config << 0x1b) && (DAT_000c0abd != '\0')) {
      direct_messages_unimplemented("dfb_surface_pool_displace","surface_pool.c",0x3b9);
      DAT_000c0abd = '\0';
    }
  }
  else {
    iVar1 = (**(code **)(iVar9 + 0x38))
                      (param_1,*(undefined4 *)(param_1 + 0xcc),
                       *(undefined4 *)(&DAT_000c0cb8 + *(int *)(param_1 + 0x20) * 4),param_2);
    if (iVar1 != 0) goto LAB_0005b964;
  }
  local_4c = 4;
  iVar9 = *(int *)(param_1 + 0xd8);
  local_54 = 0;
  do {
    if (0 < iVar9) {
      iVar10 = 0;
LAB_0005b8d2:
      do {
        iVar4 = *(int *)(*(int *)(param_1 + 0xd4) + iVar10 * 4);
        if (iVar4 == 0) break;
        if (*(int *)(iVar4 + 0xd8) << 0x13 < 0) {
          iVar9 = *(int *)(*(int *)(iVar4 + 0xc0) + 200) + 0xac;
          iVar1 = fusion_skirmish_swoop(iVar9);
          if (iVar1 == 0) {
            iVar11 = *(int *)(iVar4 + 0xc0);
            uVar2 = *(uint *)(iVar11 + 0xb0);
            local_2c[0] = 0;
            if ((uVar2 <= *(uint *)(iVar4 + 0xb0)) &&
               ((*(uint *)(iVar4 + 0xb0) != uVar2 ||
                (*(uint *)(iVar11 + 0xb4) <= *(uint *)(iVar4 + 0xb4))))) {
              iVar14 = *(int *)(iVar11 + 0xe0);
              iVar1 = *(int *)(iVar4 + 200);
              iVar13 = *(int *)(iVar1 + 0xe8);
              if (0 < iVar14) {
                iVar5 = *(int *)(iVar11 + 0xdc);
                iVar7 = 0;
                piVar8 = (int *)(iVar5 + -4);
                do {
                  piVar8 = piVar8 + 1;
                  local_2c[0] = *piVar8;
                  iVar7 = iVar7 + 1;
                  if (local_2c[0] == 0) {
                    iVar7 = 0;
                    goto LAB_0005ba12;
                  }
                  if (((iVar1 != *(int *)(local_2c[0] + 200)) &&
                      (uVar12 = *(uint *)(local_2c[0] + 0xb0), uVar2 < uVar12 || uVar2 == uVar12))
                     && ((uVar2 != uVar12 ||
                         (*(uint *)(iVar11 + 0xb4) <= *(uint *)(local_2c[0] + 0xb4)))))
                  goto LAB_0005b9c6;
                } while (iVar7 != iVar14);
                iVar7 = 0;
LAB_0005ba12:
                do {
                  local_2c[0] = *(int *)(iVar5 + iVar7 * 4);
                  if (local_2c[0] == 0) break;
                  if (iVar1 != *(int *)(local_2c[0] + 200)) {
                    iVar14 = dfb_surface_allocation_update(local_2c[0],0);
                    if (iVar14 == 0) goto LAB_0005b9c6;
                    iVar14 = *(int *)(iVar11 + 0xe0);
                  }
                  iVar7 = iVar7 + 1;
                  if (iVar14 <= iVar7) break;
                  iVar5 = *(int *)(iVar11 + 0xdc);
                } while( true );
              }
              if (iVar13 != 0) {
                do {
                  iVar1 = dfb_surface_pool_allocate(iVar13,iVar11,local_2c);
                  if (iVar1 == 0) {
                    iVar1 = dfb_surface_allocation_update(local_2c[0],0);
                    if (iVar1 == 0) break;
                    dfb_surface_allocation_decouple(local_2c[0]);
                    iVar13 = *(int *)(iVar13 + 0xe8);
                    local_2c[0] = 0;
                  }
                  else {
                    iVar13 = *(int *)(iVar13 + 0xe8);
                  }
                  if (iVar13 == 0) {
                    if (-1 < *direct_config << 0x1d) {
                      uVar3 = DirectFBErrorString(iVar1);
                      direct_messages_warn
                                ("dfb_surface_pool_displace","surface_pool.c",0x3d9,
                                 "could not backup allocation (%s)",uVar3);
                    }
                    fusion_skirmish_dismiss(iVar9);
                    iVar9 = *(int *)(param_1 + 0xd8);
                    goto LAB_0005b934;
                  }
                } while( true );
              }
            }
LAB_0005b9c6:
            dfb_surface_allocation_decouple(iVar4);
            fusion_skirmish_dismiss(iVar9);
            iVar9 = *(int *)(param_1 + 0xd8);
          }
          else {
            local_54 = iVar1;
            if (*direct_config << 0x1d < 0) {
              iVar9 = *(int *)(param_1 + 0xd8);
              iVar10 = iVar10 + 1;
              if (iVar9 <= iVar10) break;
              goto LAB_0005b8d2;
            }
            uVar3 = DirectFBErrorString();
            iVar10 = iVar10 + 1;
            direct_messages_warn
                      ("dfb_surface_pool_displace","surface_pool.c",0x3d1,
                       "could not lock surface (%s)",uVar3);
            iVar9 = *(int *)(param_1 + 0xd8);
          }
        }
        else {
          iVar10 = iVar10 + 1;
        }
      } while (iVar10 < iVar9);
    }
    if (local_54 == 0) {
      iVar1 = dfb_surface_pool_allocate(param_1,param_2,param_3);
      fusion_skirmish_dismiss(iVar6);
      return iVar1;
    }
    local_4c = local_4c + -1;
  } while (local_4c != 0);
  iVar1 = 0x192fa3b4;
LAB_0005b934:
  if (0 < iVar9) {
    iVar10 = 0;
    piVar8 = (int *)(*(int *)(param_1 + 0xd4) + -4);
    do {
      piVar8 = piVar8 + 1;
      iVar4 = *piVar8;
      iVar10 = iVar10 + 1;
      if (iVar4 == 0) break;
      if ((*(uint *)(iVar4 + 0xd8) & 0x1000) != 0) {
        *(uint *)(iVar4 + 0xd8) = *(uint *)(iVar4 + 0xd8) & 0xffffefff;
      }
    } while (iVar10 != iVar9);
  }
LAB_0005b964:
  fusion_skirmish_dismiss(iVar6);
  return iVar1;
}
