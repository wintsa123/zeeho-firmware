// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_41010b3c、ElfW、VERSYMIDX、FUN_41011f68，使用字符串 "info[DT_PLTREL]->d_un.d_val == DT_REL"，并访问全局量 LAB_41001150，按多分支选择处理路径。
// 名称：FUN_410010d0
// 地址：0x410010d0
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x4100117c) */
/* WARNING: Removing unreachable block (ram,0x41001188) */
/* WARNING: Removing unreachable block (ram,0x4100118e) */
/* WARNING: Removing unreachable block (ram,0x4100119a) */
/* WARNING: Removing unreachable block (ram,0x410011a0) */
/* WARNING: Removing unreachable block (ram,0x410011ac) */
/* WARNING: Removing unreachable block (ram,0x410011b2) */
/* WARNING: Removing unreachable block (ram,0x410011be) */
/* WARNING: Removing unreachable block (ram,0x410011c4) */
/* WARNING: Removing unreachable block (ram,0x410011d0) */
/* WARNING: Removing unreachable block (ram,0x410011d6) */
/* WARNING: Removing unreachable block (ram,0x410011e2) */
/* WARNING: Removing unreachable block (ram,0x410011e8) */
/* WARNING: Removing unreachable block (ram,0x410011f4) */
/* WARNING: Removing unreachable block (ram,0x410011fa) */
/* WARNING: Removing unreachable block (ram,0x41001206) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_410010d0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  code *pcVar3;
  uint uVar4;
  Elf32_Dyn_ARM *pEVar5;
  int iVar6;
  int iVar7;
  Elf32_DynTag_ARM EVar8;
  undefined4 *puVar9;
  uint *puVar10;
  code *pcVar11;
  int iVar12;
  undefined4 *puVar13;
  uint *puVar14;
  undefined4 *local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 *local_34;
  uint *local_30;
  undefined4 *local_2c;

  _rtld_global._1304_4_ = 0;
  pEVar5 = _DYNAMIC;
  EVar8 = DT_SONAME;
  _rtld_global._1312_4_ = pEVar5;
  do {
    while (EVar8 < DT_RELRSZ) {
      *(Elf32_Dyn_ARM **)(_rtld_global + EVar8 * 4 + 0x538) = pEVar5;
LAB_41001150:
      pEVar5 = pEVar5 + 1;
      EVar8 = pEVar5->d_tag;
      if (EVar8 == DT_NULL) goto LAB_41001178;
    }
    if (0xf < 0x6fffffff - EVar8) {
      uVar4 = (int)(EVar8 << 1) >> 1;
      if (uVar4 < 0xfffffffd) {
        if (0x6ffffdff - EVar8 < 0xc) {
          *(Elf32_Dyn_ARM **)(_rtld_global + (0x6ffffe35 - EVar8) * 4 + 0x538) = pEVar5;
        }
        else if (0x6ffffeff - EVar8 < 0xb) {
          *(Elf32_Dyn_ARM **)(_rtld_global + (0x6fffff41 - EVar8) * 4 + 0x538) = pEVar5;
        }
      }
      else {
        *(Elf32_Dyn_ARM **)(_rtld_global + (0x32 - uVar4) * 4 + 0x538) = pEVar5;
      }
      goto LAB_41001150;
    }
    *(Elf32_Dyn_ARM **)(_rtld_global + (0x70000022 - EVar8) * 4 + 0x538) = pEVar5;
    pEVar5 = pEVar5 + 1;
    EVar8 = pEVar5->d_tag;
  } while (EVar8 != DT_NULL);
LAB_41001178:
  local_38 = param_1;
  if ((_rtld_global._1416_4_ != 0) && (*(int *)(_rtld_global._1416_4_ + 4) != 0x11)) {
LAB_410015b6:
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("info[DT_PLTREL]->d_un.d_val == DT_REL","get-dynamic-info.h",0x79,
                 "elf_get_dynamic_info");
  }
  if ((_rtld_global._1404_4_ != 0) && (*(int *)(_rtld_global._1412_4_ + 4) != 8)) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("info[DT_RELENT]->d_un.d_val == sizeof (ElfW(Rel))","get-dynamic-info.h",0x87,
                 "elf_get_dynamic_info");
  }
  if ((_rtld_global._1492_4_ != 0) && ((*(uint *)(_rtld_global._1492_4_ + 4) & 0xfffffffe) != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("info[VERSYMIDX (DT_FLAGS_1)] == NULL || (info[VERSYMIDX (DT_FLAGS_1)]->d_un.d_val & ~DF_1_NOW) == 0"
                 ,"get-dynamic-info.h",0x8b,"elf_get_dynamic_info");
  }
  if ((_rtld_global._1456_4_ != 0) && ((*(uint *)(_rtld_global._1456_4_ + 4) & 0xfffffff7) != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("info[DT_FLAGS] == NULL || (info[DT_FLAGS]->d_un.d_val & ~DF_BIND_NOW) == 0",
                 "get-dynamic-info.h",0x8e,"elf_get_dynamic_info");
  }
  if (_rtld_global._1452_4_ != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("info[DT_RUNPATH] == NULL","get-dynamic-info.h",0x92,"elf_get_dynamic_info");
  }
  if (_rtld_global._1396_4_ != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("info[DT_RPATH] == NULL","get-dynamic-info.h",0x93,"elf_get_dynamic_info");
  }
  if (_rtld_global._1592_4_ == 0) {
    if (_rtld_global._1404_4_ == 0) {
      local_2c = (undefined4 *)_rtld_global._1404_4_;
      iVar6 = 0;
      puVar2 = (undefined4 *)0x0;
      puVar13 = (undefined4 *)0x0;
    }
    else {
      puVar2 = *(undefined4 **)(_rtld_global._1404_4_ + 4);
      iVar6 = *(int *)(_rtld_global._1408_4_ + 4);
      if (_rtld_global._1496_4_ == 0) {
        local_2c = (undefined4 *)((int)puVar2 + iVar6);
        puVar13 = puVar2;
      }
      else {
        local_2c = (undefined4 *)((int)puVar2 + iVar6);
        puVar13 = puVar2 + *(int *)(_rtld_global._1496_4_ + 4) * 2;
      }
    }
    if ((_rtld_global._1416_4_ != 0) &&
       ((undefined4 *)(*(int *)(_rtld_global._1428_4_ + 4) + *(int *)(_rtld_global._1344_4_ + 4)) !=
        local_2c)) {
      local_2c = (undefined4 *)((int)puVar2 + *(int *)(_rtld_global._1344_4_ + 4) + iVar6);
    }
    iVar6 = *(int *)(_rtld_global._1360_4_ + 4);
    if (puVar2 < puVar13) {
      puVar9 = puVar2 + 2;
      do {
        puVar1 = puVar9 + -2;
        puVar9 = puVar9 + 2;
        *(undefined4 *)*puVar1 = *(undefined4 *)*puVar1;
      } while ((undefined4 *)
               ((int)puVar2 + ((int)puVar13 + (-1 - (int)puVar2) & 0xfffffff8U) + 0x10) != puVar9);
    }
    if (_rtld_global._1536_4_ == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("map->l_info[VERSYMIDX (DT_VERSYM)] != NULL","do-rel.h",0x74,"elf_dynamic_do_Rel"
                  );
    }
    if (puVar13 < local_2c) {
      local_40 = &_rtld_global_ro;
      local_34 = &_dl_argv;
      do {
        puVar14 = (uint *)*puVar13;
        uVar4 = puVar13[1] & 0xff;
        iVar12 = iVar6 + ((uint)puVar13[1] >> 8) * 0x10;
        puVar10 = puVar14;
        if (iVar12 == 0) {
          pcVar3 = (code *)0x0;
        }
        else if (*(short *)(iVar12 + 0xe) == -0xf) {
          pcVar3 = *(code **)(iVar12 + 4);
          if ((*(byte *)(iVar12 + 0xc) & 0xf) == 10) goto LAB_41001536;
        }
        else {
          pcVar3 = (code *)(_rtld_global._1304_4_ + *(int *)(iVar12 + 4));
          if (((*(byte *)(iVar12 + 0xc) & 0xf) == 10) && (*(short *)(iVar12 + 0xe) != 0)) {
LAB_41001536:
            local_3c = uVar4;
            local_30 = puVar14;
            pcVar3 = (code *)(*pcVar3)(local_40[0x10]);
            uVar4 = local_3c;
            puVar10 = local_30;
          }
        }
        switch(uVar4) {
        case 1:
          uVar4 = *puVar14;
          local_30 = (uint *)(((int)(uVar4 << 8) >> 8) * 4 - (int)puVar10);
          pcVar11 = (code *)((int)local_30 + (int)pcVar3);
          if (((uint)pcVar11 & 0xfe000000) != 0xfe000000 && ((uint)pcVar11 & 0xfe000000) != 0) {
            iVar12 = local_34[2];
            if (iVar12 == 0) {
              iVar12 = FUN_41011f68(0,_DAT_41028910,7,0x22,0xffffffff,0);
              if (iVar12 == -1) {
                    /* WARNING: Subroutine does not return */
                _dl_signal_error(0,_rtld_global._1308_4_,0,"could not map page for fixup");
              }
              local_34[2] = iVar12;
              iVar7 = 0;
              if (local_34[3] != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_41010b3c("fix_offset == 0","../sysdeps/arm/dl-machine.h",0x14f,"relocate_pc24");
              }
            }
            else {
              iVar7 = local_34[3];
            }
            *(undefined4 *)(iVar12 + iVar7) = 0xe51ff004;
            *(code **)(iVar12 + iVar7 + 4) = pcVar3;
            DAT_410298a4 = iVar7 + 8;
            if (_DAT_41028910 <= DAT_410298a4) {
              DAT_410298a0 = 0;
              DAT_410298a4 = 0;
            }
            pcVar11 = (code *)(iVar12 + iVar7 + (int)local_30);
            if (((uint)pcVar11 & 0xfe000000) != 0xfe000000 && ((uint)pcVar11 & 0xfe000000) != 0) {
                    /* WARNING: Subroutine does not return */
              _dl_signal_error(0,_rtld_global._1308_4_,0,"R_ARM_PC24 relocation out of range");
            }
            uVar4 = *puVar14;
          }
          *puVar14 = uVar4 & 0xff000000 | ((uint)pcVar11 & 0x3ffffff) >> 2;
          break;
        case 2:
          *puVar14 = (uint)(pcVar3 + *puVar10);
          break;
        default:
          FUN_410086b0(0x41029578,uVar4,0);
          goto LAB_410015b6;
        case 0xd:
          if ((uint)puVar13[1] >> 8 == 0) {
            uVar4 = *puVar14;
          }
          else {
            uVar4 = *(uint *)(iVar12 + 4);
          }
          *puVar14 = _rtld_global._1884_4_ + uVar4;
          puVar10[1] = (uint)&LAB_4101026c_1;
          break;
        case 0x14:
          if (iVar12 != 0) {
            FUN_41013380(puVar10,pcVar3,*(undefined4 *)(iVar12 + 8));
          }
          break;
        case 0x15:
        case 0x16:
          if ((iVar12 == 0) || (*(int *)(iVar12 + 4) != 0)) {
            *puVar14 = (uint)pcVar3;
          }
          else {
            *puVar14 = 0;
          }
        }
        puVar13 = puVar13 + 2;
      } while (puVar13 < local_2c);
    }
  }
  _rtld_global[0x6b0] = _rtld_global[0x6b0] | 4;
  FUN_410081ac(0x41029578);
  _rtld_global._1744_4_ = &DAT_41014098;
  _rtld_global._1324_4_ = 0x41029578;
  _rtld_global._1736_4_ = &Elf32_Ehdr_41000000;
  _rtld_global._1740_4_ = 0x41029970;
  __libc_stack_end = &local_40;
  local_2c = (undefined4 *)FUN_410102b4(local_38,0x410017fd);
  if (_rtld_global_ro << 0x18 < 0) {
    FUN_41000fc0();
  }
  return local_2c;
}
