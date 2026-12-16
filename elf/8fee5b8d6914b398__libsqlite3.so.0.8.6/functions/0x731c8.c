// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007315c、sqlite3_column_int64、sqlite3_column_text、FUN_0001a4d0、SBORROW4，操作全局量 LAB_000732b0、LAB_0007328e，根据条件分支处理，包含循环遍历。
// 名称：FUN_000731c8
// 地址：0x731c8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

bool FUN_000731c8(int *param_1,size_t *param_2)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  size_t __n;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  undefined8 uVar14;
  size_t local_58;
  size_t local_48;
  size_t local_44;
  uint local_40;
  void *local_3c;
  size_t local_38;
  size_t local_34;
  size_t sStack_30;
  size_t local_2c [2];

  local_48 = *param_2;
  if (local_48 != 0) {
    return false;
  }
  sVar3 = 0;
  if (param_1[6] != 0) {
    local_58 = FUN_0007315c(0,param_1);
    sVar3 = local_58;
    if (local_58 == 0) {
      local_44 = local_58;
      if (param_1[6] != 0) {
        iVar9 = *param_1;
        piVar5 = *(int **)(iVar9 + 0x24);
        iVar1 = *piVar5;
        local_48 = local_58;
        uVar14 = sqlite3_column_int64(param_1[2],0);
        iVar7 = *(int *)(iVar9 + 0x18);
        local_58 = local_44;
        if (0 < iVar7) {
          uVar11 = 0;
          iVar12 = 0;
          do {
            if (local_58 != 0) goto LAB_000732b0;
            while( true ) {
              uVar8 = (uint)*(byte *)(*(int *)(iVar9 + 0x20) + uVar11);
              iVar4 = uVar11 + 1;
              if (uVar8 == 0) break;
              bVar13 = 0xfffffffe < uVar11;
              uVar11 = uVar11 + 1;
              iVar12 = iVar12 + (uint)bVar13;
              if (iVar7 <= iVar4) goto LAB_0007328e;
            }
            iVar4 = uVar11 + 1;
            uVar2 = sqlite3_column_text(param_1[2]);
            local_40 = uVar8;
            sVar3 = FUN_0001a4d0(piVar5,param_1[4],uVar2,0xffffffff,&local_40);
            local_44 = sVar3;
            if (sVar3 == 0) {
              local_44 = 0;
              do {
                local_38 = sVar3;
                local_34 = sVar3;
                sStack_30 = sVar3;
                local_2c[0] = sVar3;
                local_44 = (**(code **)(iVar1 + 0x14))
                                     (local_40,&local_3c,&local_38,&local_34,&sStack_30,local_2c);
                puVar10 = (undefined4 *)param_1[6];
                if (puVar10 != (undefined4 *)0x0 && local_44 == 0) {
                  do {
                    uVar8 = uVar11;
                    if (puVar10[1] != uVar11) {
                      uVar8 = *(uint *)(iVar9 + 0x18);
                    }
                    if (((int)uVar8 <= (int)puVar10[1]) &&
                       ((puVar6 = (undefined4 *)*puVar10, puVar6[3] == 0 || (local_2c[0] == 0)))) {
                      __n = puVar6[1];
                      if (__n != local_38) {
                        iVar7 = 0;
                        if (puVar6[2] != 0) {
                          iVar7 = __n - local_38;
                        }
                        if (iVar7 < 0 == (puVar6[2] != 0 && SBORROW4(__n,local_38)))
                        goto LAB_00073342;
                      }
                      iVar7 = memcmp(local_3c,(void *)*puVar6,__n);
                      if (iVar7 == 0) {
                        FUN_00029be0(puVar10 + 3,&local_44,(int)uVar14,
                                     (int)((ulonglong)uVar14 >> 0x20),uVar11,iVar12,local_2c[0],
                                     (int)local_2c[0] >> 0x1f,&local_44);
                      }
                    }
LAB_00073342:
                    puVar10 = (undefined4 *)puVar10[2];
                  } while (puVar10 != (undefined4 *)0x0 && local_44 == 0);
                }
              } while (local_44 == 0);
            }
            if (local_40 != 0) {
              (**(code **)(iVar1 + 0x10))();
            }
            iVar7 = *(int *)(iVar9 + 0x18);
            if (local_44 == 0x65) {
              local_44 = 0;
            }
            else {
              local_58 = local_44;
            }
            bVar13 = 0xfffffffe < uVar11;
            uVar11 = uVar11 + 1;
            iVar12 = iVar12 + (uint)bVar13;
          } while (iVar4 < iVar7);
        }
LAB_0007328e:
        iVar7 = param_1[6];
        if (iVar7 != 0) {
          while (local_58 == 0) {
            while (*(int *)(iVar7 + 0xc) == 0) {
              iVar7 = *(int *)(iVar7 + 8);
              if (iVar7 == 0) goto LAB_000732b0;
            }
            local_58 = FUN_00029b34(iVar7 + 0xc);
            iVar7 = *(int *)(iVar7 + 8);
            local_44 = local_58;
            if (iVar7 == 0) break;
          }
        }
      }
LAB_000732b0:
      sVar3 = local_58;
    }
  }
  local_48 = sVar3;
  iVar1 = FUN_00029214(param_1,param_1[3],&local_48);
  for (iVar7 = param_1[6]; iVar7 != 0; iVar7 = *(int *)(iVar7 + 8)) {
    sqlite3_free(*(undefined4 *)(iVar7 + 0xc));
    *(undefined4 *)(iVar7 + 0xc) = 0;
  }
  *param_2 = local_48;
  return iVar1 == 0 && local_48 == 0;
}
