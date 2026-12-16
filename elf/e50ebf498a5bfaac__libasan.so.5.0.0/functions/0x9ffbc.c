// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68、FUN_000dab9c，操作全局量 DAT_001899b9、DAT_0015e9ec，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009ffbc
// 地址：0x9ffbc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009ffbc(undefined4 *param_1,uint *param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 local_458;
  undefined4 local_454;
  uint local_450;
  uint local_44c;
  uint *local_448;
  undefined1 *local_444;
  undefined4 *local_440;
  uint *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  local_444 = (undefined1 *)param_3;
  local_440 = param_1;
  if ((uint *)0xfffffffb < param_2) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar2 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar5 = FUN_000dbd74();
      if (iVar5 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,uVar2,&local_458,0,0,0,0);
        }
      }
      else {
        local_43c = (uint *)(uint)*(byte *)(iVar5 + 0x6d90);
        if (local_43c == (uint *)0x0) {
          local_448 = (uint *)FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar5);
          puVar9 = local_43c;
          *(undefined1 *)(iVar5 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar2,&local_458,local_43c,local_448,uVar4,bVar1);
          *(char *)(iVar5 + 0x6d90) = (char)puVar9;
        }
      }
    }
    FUN_000d7844(param_2,4,&local_438);
  }
  iVar5 = (int)*(char *)(((uint)param_2 >> 3) + 0x20000000);
  if ((iVar5 == 0) || ((int)((uint)param_2 & 7) < iVar5)) {
    iVar5 = (int)*(char *)(((int)param_2 + 3U >> 3) + 0x20000000);
    if ((iVar5 == 0) || ((int)((int)param_2 + 3U & 7) < iVar5)) {
      iVar5 = (int)*(char *)(((int)param_2 + 2U >> 3) + 0x20000000);
      if ((iVar5 != 0) && (iVar5 <= (int)((int)param_2 + 2U & 7))) goto LAB_000a0604;
    }
    else {
      iVar5 = __asan_region_is_poisoned(param_2,4);
      if (iVar5 != 0) goto LAB_000a0614;
    }
LAB_000a0012:
    if ((uint *)0xfffffffa < param_2 + 1 && param_2 != (uint *)0xfffffff7) goto LAB_000a0656;
LAB_000a001c:
    iVar5 = (int)*(char *)(((uint)(param_2 + 1) >> 3) + 0x20000000);
    if (iVar5 != 0) goto LAB_000a06be;
LAB_000a002c:
    iVar5 = (int)*(char *)(((int)param_2 + 7U >> 3) + 0x20000000);
    if ((iVar5 != 0) && (iVar5 <= (int)((int)param_2 + 7U & 7))) {
      iVar5 = __asan_region_is_poisoned(param_2 + 1,4);
      goto joined_r0x000a06d4;
    }
    iVar5 = (int)*(char *)(((int)param_2 + 6U >> 3) + 0x20000000);
    if (((iVar5 != 0) && (iVar5 <= (int)((int)param_2 + 6U & 7))) &&
       (iVar5 = __asan_region_is_poisoned(param_2 + 1,4), iVar5 != 0)) goto LAB_000a06d8;
LAB_000a0050:
    if ((uint *)0xfffffffa < param_2 + 2 && param_2 != (uint *)0xfffffff3) goto LAB_000a071a;
LAB_000a005a:
    iVar5 = (int)*(char *)(((uint)(param_2 + 2) >> 3) + 0x20000000);
    if (iVar5 != 0) goto LAB_000a0782;
LAB_000a006a:
    iVar5 = (int)*(char *)(((int)param_2 + 0xbU >> 3) + 0x20000000);
    if ((iVar5 == 0) || ((int)((int)param_2 + 0xbU & 7) < iVar5)) {
      iVar5 = (int)*(char *)(((int)param_2 + 10U >> 3) + 0x20000000);
      if ((iVar5 != 0) && (iVar5 <= (int)((int)param_2 + 10U & 7))) goto LAB_000a0534;
    }
    else {
      iVar5 = __asan_region_is_poisoned(param_2 + 2,4);
      if (iVar5 != 0) goto LAB_000a0544;
    }
LAB_000a008e:
    if ((uint *)0xfffffffa < param_2 + 3 && param_2 != (uint *)0xffffffef) goto LAB_000a0586;
LAB_000a0098:
    iVar5 = (int)*(char *)(((uint)(param_2 + 3) >> 3) + 0x20000000);
    if (iVar5 != 0) goto LAB_000a05ee;
LAB_000a00a8:
    iVar5 = (int)*(char *)(((int)param_2 + 0xfU >> 3) + 0x20000000);
    if ((iVar5 == 0) || ((int)((int)param_2 + 0xfU & 7) < iVar5)) {
      iVar5 = (int)*(char *)(((int)param_2 + 0xeU >> 3) + 0x20000000);
      if ((iVar5 != 0) && (iVar5 <= (int)((int)param_2 + 0xeU & 7))) goto LAB_000a0464;
    }
    else {
      iVar5 = __asan_region_is_poisoned(param_2 + 3,4);
      if (iVar5 != 0) goto LAB_000a0474;
    }
LAB_000a00cc:
    if ((uint *)0xfffffffa < param_2 + 4 && param_2 != (uint *)0xffffffeb) goto LAB_000a04b6;
LAB_000a00d6:
    iVar5 = (int)*(char *)(((uint)(param_2 + 4) >> 3) + 0x20000000);
    if (iVar5 != 0) goto LAB_000a051e;
LAB_000a00e6:
    iVar5 = (int)*(char *)(((int)param_2 + 0x13U >> 3) + 0x20000000);
    if ((iVar5 == 0) || ((int)((int)param_2 + 0x13U & 7) < iVar5)) {
      iVar5 = (int)*(char *)(((int)param_2 + 0x12U >> 3) + 0x20000000);
      if ((iVar5 != 0) && (iVar5 <= (int)((int)param_2 + 0x12U & 7))) goto LAB_000a0394;
    }
    else {
      iVar5 = __asan_region_is_poisoned(param_2 + 4,4);
      if (iVar5 != 0) goto LAB_000a03a4;
    }
LAB_000a010a:
    if ((uint *)0xfffffffa < param_2 + 5 && param_2 != (uint *)0xffffffe7) goto LAB_000a03e6;
LAB_000a0114:
    iVar5 = (int)*(char *)(((uint)(param_2 + 5) >> 3) + 0x20000000);
    if (iVar5 != 0) goto LAB_000a044e;
LAB_000a0124:
    iVar5 = (int)*(char *)(((int)param_2 + 0x17U >> 3) + 0x20000000);
    if ((iVar5 == 0) || ((int)((int)param_2 + 0x17U & 7) < iVar5)) {
      iVar5 = (int)*(char *)(((int)param_2 + 0x16U >> 3) + 0x20000000);
      if ((iVar5 != 0) && (iVar5 <= (int)((int)param_2 + 0x16U & 7))) goto LAB_000a02c4;
    }
    else {
      iVar5 = __asan_region_is_poisoned(param_2 + 5,4);
      if (iVar5 != 0) goto LAB_000a02d4;
    }
LAB_000a0148:
    if ((uint *)0xfffffffa < param_2 + 6 && param_2 != (uint *)0xffffffe3) goto LAB_000a0316;
LAB_000a0152:
    iVar5 = (int)*(char *)(((uint)(param_2 + 6) >> 3) + 0x20000000);
    if (iVar5 != 0) goto LAB_000a037e;
LAB_000a0162:
    iVar5 = (int)*(char *)(((int)param_2 + 0x1bU >> 3) + 0x20000000);
    if ((iVar5 != 0) && (iVar5 <= (int)((int)param_2 + 0x1bU & 7))) {
      iVar5 = __asan_region_is_poisoned(param_2 + 6,4);
      goto joined_r0x000a027e;
    }
    iVar5 = (int)*(char *)(((int)param_2 + 0x1aU >> 3) + 0x20000000);
    if ((iVar5 != 0) && (iVar5 <= (int)((int)param_2 + 0x1aU & 7))) goto LAB_000a0272;
  }
  else {
LAB_000a0604:
    iVar5 = __asan_region_is_poisoned(param_2,4);
    if (iVar5 == 0) goto LAB_000a0012;
LAB_000a0614:
    iVar6 = FUN_000da72c(*local_440);
    if (iVar6 != 0) goto LAB_000a0012;
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar6;
      local_430 = iVar6;
      local_2c = iVar6;
      uVar2 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = iVar6;
      if (DAT_0015e9ec != 0) {
        local_43c = (uint *)FUN_000dbd74();
        if (local_43c == (uint *)0x0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar2,&local_458,0,0,0,0);
          }
        }
        else {
          local_448 = (uint *)(uint)*(byte *)((int)local_43c + 0x6d90);
          if (local_448 == (uint *)0x0) {
            local_44c = FUN_000dab68();
            puVar7 = local_43c;
            uVar4 = FUN_000dab9c(local_43c);
            puVar9 = local_448;
            *(undefined1 *)((int)puVar7 + 0x6d90) = 1;
            local_43c = puVar7;
            FUN_000e88fc(&local_438,0x100,uVar2,&local_458,local_448,local_44c,uVar4,bVar1);
            *(char *)((int)local_43c + 0x6d90) = (char)puVar9;
          }
        }
      }
      iVar6 = FUN_000da818(&local_438);
      if (iVar6 != 0) goto LAB_000a0012;
    }
    uVar2 = FUN_000e833c();
    FUN_000d7bcc(uVar2,&local_458,&local_438,iVar5,0,4,0,0);
    if (param_2 + 1 < (uint *)0xfffffffb || param_2 == (uint *)0xfffffff7) goto LAB_000a001c;
LAB_000a0656:
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar2 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      local_43c = (uint *)FUN_000dbd74();
      if (local_43c == (uint *)0x0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,uVar2,&local_458,0,0,0,0);
        }
      }
      else {
        local_448 = (uint *)(uint)*(byte *)((int)local_43c + 0x6d90);
        if (local_448 == (uint *)0x0) {
          local_44c = FUN_000dab68();
          puVar7 = local_43c;
          uVar4 = FUN_000dab9c(local_43c);
          puVar9 = local_448;
          *(undefined1 *)((int)puVar7 + 0x6d90) = 1;
          local_43c = puVar7;
          FUN_000e88fc(&local_438,0x100,uVar2,&local_458,local_448,local_44c,uVar4,bVar1);
          *(char *)((int)local_43c + 0x6d90) = (char)puVar9;
        }
      }
    }
    FUN_000d7844(param_2 + 1,4,&local_438);
    iVar5 = (int)*(char *)(((uint)(param_2 + 1) >> 3) + 0x20000000);
    if (iVar5 == 0) goto LAB_000a002c;
LAB_000a06be:
    if ((int)((uint)(param_2 + 1) & 7) < iVar5) goto LAB_000a002c;
    iVar5 = __asan_region_is_poisoned(param_2 + 1,4);
joined_r0x000a06d4:
    if (iVar5 == 0) goto LAB_000a0050;
LAB_000a06d8:
    iVar6 = FUN_000da72c(*local_440);
    if (iVar6 != 0) goto LAB_000a0050;
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar6;
      local_430 = iVar6;
      local_2c = iVar6;
      uVar2 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = iVar6;
      if (DAT_0015e9ec != 0) {
        local_43c = (uint *)FUN_000dbd74();
        if (local_43c == (uint *)0x0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar2,&local_458,0,0,0,0);
          }
        }
        else {
          local_448 = (uint *)(uint)*(byte *)((int)local_43c + 0x6d90);
          if (local_448 == (uint *)0x0) {
            local_44c = FUN_000dab68();
            puVar7 = local_43c;
            uVar4 = FUN_000dab9c(local_43c);
            puVar9 = local_448;
            *(undefined1 *)((int)puVar7 + 0x6d90) = 1;
            local_43c = puVar7;
            FUN_000e88fc(&local_438,0x100,uVar2,&local_458,local_448,local_44c,uVar4,bVar1);
            *(char *)((int)local_43c + 0x6d90) = (char)puVar9;
          }
        }
      }
      iVar6 = FUN_000da818(&local_438);
      if (iVar6 != 0) goto LAB_000a0050;
    }
    uVar2 = FUN_000e833c();
    FUN_000d7bcc(uVar2,&local_458,&local_438,iVar5,0,4,0,0);
    if (param_2 + 2 < (uint *)0xfffffffb || param_2 == (uint *)0xfffffff3) goto LAB_000a005a;
LAB_000a071a:
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar2 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      local_43c = (uint *)FUN_000dbd74();
      if (local_43c == (uint *)0x0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,uVar2,&local_458,0,0,0,0);
        }
      }
      else {
        local_448 = (uint *)(uint)*(byte *)((int)local_43c + 0x6d90);
        if (local_448 == (uint *)0x0) {
          local_44c = FUN_000dab68();
          puVar7 = local_43c;
          uVar4 = FUN_000dab9c(local_43c);
          puVar9 = local_448;
          *(undefined1 *)((int)puVar7 + 0x6d90) = 1;
          local_43c = puVar7;
          FUN_000e88fc(&local_438,0x100,uVar2,&local_458,local_448,local_44c,uVar4,bVar1);
          *(char *)((int)local_43c + 0x6d90) = (char)puVar9;
        }
      }
    }
    FUN_000d7844(param_2 + 2,4,&local_438);
    iVar5 = (int)*(char *)(((uint)(param_2 + 2) >> 3) + 0x20000000);
    if (iVar5 == 0) goto LAB_000a006a;
LAB_000a0782:
    if ((int)((uint)(param_2 + 2) & 7) < iVar5) goto LAB_000a006a;
LAB_000a0534:
    iVar5 = __asan_region_is_poisoned(param_2 + 2,4);
    if (iVar5 == 0) goto LAB_000a008e;
LAB_000a0544:
    iVar6 = FUN_000da72c(*local_440);
    if (iVar6 != 0) goto LAB_000a008e;
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar6;
      local_430 = iVar6;
      local_2c = iVar6;
      uVar2 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = iVar6;
      if (DAT_0015e9ec != 0) {
        local_43c = (uint *)FUN_000dbd74();
        if (local_43c == (uint *)0x0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar2,&local_458,0,0,0,0);
          }
        }
        else {
          local_448 = (uint *)(uint)*(byte *)((int)local_43c + 0x6d90);
          if (local_448 == (uint *)0x0) {
            local_44c = FUN_000dab68();
            puVar7 = local_43c;
            uVar4 = FUN_000dab9c(local_43c);
            puVar9 = local_448;
            *(undefined1 *)((int)puVar7 + 0x6d90) = 1;
            local_43c = puVar7;
            FUN_000e88fc(&local_438,0x100,uVar2,&local_458,local_448,local_44c,uVar4,bVar1);
            *(char *)((int)local_43c + 0x6d90) = (char)puVar9;
          }
        }
      }
      iVar6 = FUN_000da818(&local_438);
      if (iVar6 != 0) goto LAB_000a008e;
    }
    uVar2 = FUN_000e833c();
    FUN_000d7bcc(uVar2,&local_458,&local_438,iVar5,0,4,0,0);
    if (param_2 + 3 < (uint *)0xfffffffb || param_2 == (uint *)0xffffffef) goto LAB_000a0098;
LAB_000a0586:
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar2 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      local_43c = (uint *)FUN_000dbd74();
      if (local_43c == (uint *)0x0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,uVar2,&local_458,0,0,0,0);
        }
      }
      else {
        local_448 = (uint *)(uint)*(byte *)((int)local_43c + 0x6d90);
        if (local_448 == (uint *)0x0) {
          local_44c = FUN_000dab68();
          puVar7 = local_43c;
          uVar4 = FUN_000dab9c(local_43c);
          puVar9 = local_448;
          *(undefined1 *)((int)puVar7 + 0x6d90) = 1;
          local_43c = puVar7;
          FUN_000e88fc(&local_438,0x100,uVar2,&local_458,local_448,local_44c,uVar4,bVar1);
          *(char *)((int)local_43c + 0x6d90) = (char)puVar9;
        }
      }
    }
    FUN_000d7844(param_2 + 3,4,&local_438);
    iVar5 = (int)*(char *)(((uint)(param_2 + 3) >> 3) + 0x20000000);
    if (iVar5 == 0) goto LAB_000a00a8;
LAB_000a05ee:
    if ((int)((uint)(param_2 + 3) & 7) < iVar5) goto LAB_000a00a8;
LAB_000a0464:
    iVar5 = __asan_region_is_poisoned(param_2 + 3,4);
    if (iVar5 == 0) goto LAB_000a00cc;
LAB_000a0474:
    iVar6 = FUN_000da72c(*local_440);
    if (iVar6 != 0) goto LAB_000a00cc;
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar6;
      local_430 = iVar6;
      local_2c = iVar6;
      uVar2 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = iVar6;
      if (DAT_0015e9ec != 0) {
        local_43c = (uint *)FUN_000dbd74();
        if (local_43c == (uint *)0x0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar2,&local_458,0,0,0,0);
          }
        }
        else {
          local_448 = (uint *)(uint)*(byte *)((int)local_43c + 0x6d90);
          if (local_448 == (uint *)0x0) {
            local_44c = FUN_000dab68();
            puVar7 = local_43c;
            uVar4 = FUN_000dab9c(local_43c);
            puVar9 = local_448;
            *(undefined1 *)((int)puVar7 + 0x6d90) = 1;
            local_43c = puVar7;
            FUN_000e88fc(&local_438,0x100,uVar2,&local_458,local_448,local_44c,uVar4,bVar1);
            *(char *)((int)local_43c + 0x6d90) = (char)puVar9;
          }
        }
      }
      iVar6 = FUN_000da818(&local_438);
      if (iVar6 != 0) goto LAB_000a00cc;
    }
    uVar2 = FUN_000e833c();
    FUN_000d7bcc(uVar2,&local_458,&local_438,iVar5,0,4,0,0);
    if (param_2 + 4 < (uint *)0xfffffffb || param_2 == (uint *)0xffffffeb) goto LAB_000a00d6;
LAB_000a04b6:
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar2 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      local_43c = (uint *)FUN_000dbd74();
      if (local_43c == (uint *)0x0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,uVar2,&local_458,0,0,0,0);
        }
      }
      else {
        local_448 = (uint *)(uint)*(byte *)((int)local_43c + 0x6d90);
        if (local_448 == (uint *)0x0) {
          local_44c = FUN_000dab68();
          puVar7 = local_43c;
          uVar4 = FUN_000dab9c(local_43c);
          puVar9 = local_448;
          *(undefined1 *)((int)puVar7 + 0x6d90) = 1;
          local_43c = puVar7;
          FUN_000e88fc(&local_438,0x100,uVar2,&local_458,local_448,local_44c,uVar4,bVar1);
          *(char *)((int)local_43c + 0x6d90) = (char)puVar9;
        }
      }
    }
    FUN_000d7844(param_2 + 4,4,&local_438);
    iVar5 = (int)*(char *)(((uint)(param_2 + 4) >> 3) + 0x20000000);
    if (iVar5 == 0) goto LAB_000a00e6;
LAB_000a051e:
    if ((int)((uint)(param_2 + 4) & 7) < iVar5) goto LAB_000a00e6;
LAB_000a0394:
    iVar5 = __asan_region_is_poisoned(param_2 + 4,4);
    if (iVar5 == 0) goto LAB_000a010a;
LAB_000a03a4:
    iVar6 = FUN_000da72c(*local_440);
    if (iVar6 != 0) goto LAB_000a010a;
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar6;
      local_430 = iVar6;
      local_2c = iVar6;
      uVar2 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = iVar6;
      if (DAT_0015e9ec != 0) {
        local_43c = (uint *)FUN_000dbd74();
        if (local_43c == (uint *)0x0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar2,&local_458,0,0,0,0);
          }
        }
        else {
          local_448 = (uint *)(uint)*(byte *)((int)local_43c + 0x6d90);
          if (local_448 == (uint *)0x0) {
            local_44c = FUN_000dab68();
            puVar7 = local_43c;
            uVar4 = FUN_000dab9c(local_43c);
            puVar9 = local_448;
            *(undefined1 *)((int)puVar7 + 0x6d90) = 1;
            local_43c = puVar7;
            FUN_000e88fc(&local_438,0x100,uVar2,&local_458,local_448,local_44c,uVar4,bVar1);
            *(char *)((int)local_43c + 0x6d90) = (char)puVar9;
          }
        }
      }
      iVar6 = FUN_000da818(&local_438);
      if (iVar6 != 0) goto LAB_000a010a;
    }
    uVar2 = FUN_000e833c();
    FUN_000d7bcc(uVar2,&local_458,&local_438,iVar5,0,4,0,0);
    if (param_2 + 5 < (uint *)0xfffffffb || param_2 == (uint *)0xffffffe7) goto LAB_000a0114;
LAB_000a03e6:
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar2 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      local_43c = (uint *)FUN_000dbd74();
      if (local_43c == (uint *)0x0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,uVar2,&local_458,0,0,0,0);
        }
      }
      else {
        local_448 = (uint *)(uint)*(byte *)((int)local_43c + 0x6d90);
        if (local_448 == (uint *)0x0) {
          local_44c = FUN_000dab68();
          puVar7 = local_43c;
          uVar4 = FUN_000dab9c(local_43c);
          puVar9 = local_448;
          *(undefined1 *)((int)puVar7 + 0x6d90) = 1;
          local_43c = puVar7;
          FUN_000e88fc(&local_438,0x100,uVar2,&local_458,local_448,local_44c,uVar4,bVar1);
          *(char *)((int)local_43c + 0x6d90) = (char)puVar9;
        }
      }
    }
    FUN_000d7844(param_2 + 5,4,&local_438);
    iVar5 = (int)*(char *)(((uint)(param_2 + 5) >> 3) + 0x20000000);
    if (iVar5 == 0) goto LAB_000a0124;
LAB_000a044e:
    if ((int)((uint)(param_2 + 5) & 7) < iVar5) goto LAB_000a0124;
LAB_000a02c4:
    iVar5 = __asan_region_is_poisoned(param_2 + 5,4);
    if (iVar5 == 0) goto LAB_000a0148;
LAB_000a02d4:
    iVar6 = FUN_000da72c(*local_440);
    if (iVar6 != 0) goto LAB_000a0148;
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar6;
      local_430 = iVar6;
      local_2c = iVar6;
      uVar2 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = iVar6;
      if (DAT_0015e9ec != 0) {
        local_43c = (uint *)FUN_000dbd74();
        if (local_43c == (uint *)0x0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar2,&local_458,0,0,0,0);
          }
        }
        else {
          local_448 = (uint *)(uint)*(byte *)((int)local_43c + 0x6d90);
          if (local_448 == (uint *)0x0) {
            local_44c = FUN_000dab68();
            puVar7 = local_43c;
            uVar4 = FUN_000dab9c(local_43c);
            puVar9 = local_448;
            *(undefined1 *)((int)puVar7 + 0x6d90) = 1;
            local_43c = puVar7;
            FUN_000e88fc(&local_438,0x100,uVar2,&local_458,local_448,local_44c,uVar4,bVar1);
            *(char *)((int)local_43c + 0x6d90) = (char)puVar9;
          }
        }
      }
      iVar6 = FUN_000da818(&local_438);
      if (iVar6 != 0) goto LAB_000a0148;
    }
    uVar2 = FUN_000e833c();
    FUN_000d7bcc(uVar2,&local_458,&local_438,iVar5,0,4,0,0);
    if (param_2 + 6 < (uint *)0xfffffffb || param_2 == (uint *)0xffffffe3) goto LAB_000a0152;
LAB_000a0316:
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar2 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      local_43c = (uint *)FUN_000dbd74();
      if (local_43c == (uint *)0x0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,uVar2,&local_458,0,0,0,0);
        }
      }
      else {
        local_448 = (uint *)(uint)*(byte *)((int)local_43c + 0x6d90);
        if (local_448 == (uint *)0x0) {
          local_44c = FUN_000dab68();
          puVar7 = local_43c;
          uVar4 = FUN_000dab9c(local_43c);
          puVar9 = local_448;
          *(undefined1 *)((int)puVar7 + 0x6d90) = 1;
          local_43c = puVar7;
          FUN_000e88fc(&local_438,0x100,uVar2,&local_458,local_448,local_44c,uVar4,bVar1);
          *(char *)((int)local_43c + 0x6d90) = (char)puVar9;
        }
      }
    }
    FUN_000d7844(param_2 + 6,4,&local_438);
    iVar5 = (int)*(char *)(((uint)(param_2 + 6) >> 3) + 0x20000000);
    if (iVar5 == 0) goto LAB_000a0162;
LAB_000a037e:
    if ((int)((uint)(param_2 + 6) & 7) < iVar5) goto LAB_000a0162;
LAB_000a0272:
    iVar5 = __asan_region_is_poisoned(param_2 + 6,4);
joined_r0x000a027e:
    if ((iVar5 != 0) && (iVar6 = FUN_000da72c(*local_440), iVar6 == 0)) {
      iVar3 = FUN_000da774();
      if (iVar3 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar6;
        local_430 = iVar6;
        local_2c = iVar6;
        uVar2 = FUN_000e833c();
        bVar1 = DAT_001899b9;
        local_434 = iVar6;
        if (DAT_0015e9ec != 0) {
          local_43c = (uint *)FUN_000dbd74();
          if (local_43c == (uint *)0x0) {
            if (bVar1 == 0) {
              FUN_000e88fc(&local_438,0x100,uVar2,&local_458,0,0,0,0);
            }
          }
          else {
            local_448 = (uint *)(uint)*(byte *)((int)local_43c + 0x6d90);
            if (local_448 == (uint *)0x0) {
              local_44c = FUN_000dab68();
              puVar7 = local_43c;
              uVar4 = FUN_000dab9c(local_43c);
              puVar9 = local_448;
              *(undefined1 *)((int)puVar7 + 0x6d90) = 1;
              local_43c = puVar7;
              FUN_000e88fc(&local_438,0x100,uVar2,&local_458,local_448,local_44c,uVar4,bVar1);
              *(char *)((int)local_43c + 0x6d90) = (char)puVar9;
            }
          }
        }
        iVar6 = FUN_000da818(&local_438);
        if (iVar6 != 0) goto LAB_000a0184;
      }
      uVar2 = FUN_000e833c();
      FUN_000d7bcc(uVar2,&local_458,&local_438,iVar5,0,4,0,0);
    }
  }
LAB_000a0184:
  uVar8 = *param_2;
  if ((uVar8 != 0) && (local_43c = (uint *)param_2[1], local_43c != (uint *)0x0)) {
    iVar5 = (int)local_43c + uVar8;
    if (CARRY4((uint)local_43c,uVar8)) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_44c = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = 0;
      if (DAT_0015e9ec != 0) {
        iVar6 = FUN_000dbd74();
        if (iVar6 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,local_44c,&local_458,0,0,0,0);
          }
        }
        else {
          local_448 = (uint *)(uint)*(byte *)(iVar6 + 0x6d90);
          if (local_448 == (uint *)0x0) {
            local_450 = FUN_000dab68();
            uVar2 = FUN_000dab9c(iVar6);
            puVar9 = local_448;
            *(undefined1 *)(iVar6 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_44c,&local_458,local_448,local_450,uVar2,bVar1);
            *(char *)(iVar6 + 0x6d90) = (char)puVar9;
          }
        }
      }
      FUN_000d7844(uVar8,local_43c,&local_438);
    }
    if (local_43c < 0x21) {
      iVar6 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
      if ((iVar6 == 0) || ((int)(uVar8 & 7) < iVar6)) {
        uVar10 = iVar5 - 1;
        iVar5 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
        if ((iVar5 == 0) || ((int)(uVar10 & 7) < iVar5)) {
LAB_000a01c8:
          uVar10 = uVar8 + ((uint)local_43c >> 1);
          iVar5 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
          if ((iVar5 == 0) || ((int)(uVar10 & 7) < iVar5)) goto LAB_000a01de;
        }
      }
    }
    else if ((local_43c < 0x41) &&
            ((iVar6 = (int)*(char *)((uVar8 >> 3) + 0x20000000), iVar6 == 0 ||
             ((int)(uVar8 & 7) < iVar6)))) {
      uVar10 = uVar8 + ((uint)local_43c >> 2);
      iVar6 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
      if ((iVar6 == 0) || ((int)(uVar10 & 7) < iVar6)) {
        uVar10 = iVar5 - 1;
        iVar5 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
        if ((iVar5 == 0) || ((int)(uVar10 & 7) < iVar5)) {
          uVar10 = uVar8 + ((uint)((int)local_43c * 3) >> 2);
          iVar5 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
          if ((iVar5 == 0) || ((int)(uVar10 & 7) < iVar5)) goto LAB_000a01c8;
        }
      }
    }
    iVar5 = __asan_region_is_poisoned(uVar8,local_43c);
    if ((iVar5 != 0) && (iVar6 = FUN_000da72c(*local_440), iVar6 == 0)) {
      iVar3 = FUN_000da774();
      if (iVar3 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar6;
        local_430 = iVar6;
        local_2c = iVar6;
        uVar2 = FUN_000e833c();
        bVar1 = DAT_001899b9;
        local_434 = iVar6;
        if (DAT_0015e9ec != 0) {
          iVar6 = FUN_000dbd74();
          if (iVar6 == 0) {
            if (bVar1 == 0) {
              FUN_000e88fc(&local_438,0x100,uVar2,&local_458,0,0,0,0);
            }
          }
          else {
            local_448 = (uint *)(uint)*(byte *)(iVar6 + 0x6d90);
            if (local_448 == (uint *)0x0) {
              local_44c = FUN_000dab68();
              uVar4 = FUN_000dab9c(iVar6);
              puVar9 = local_448;
              *(undefined1 *)(iVar6 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,uVar2,&local_458,local_448,local_44c,uVar4,bVar1);
              *(char *)(iVar6 + 0x6d90) = (char)puVar9;
            }
          }
        }
        iVar6 = FUN_000da818(&local_438);
        if (iVar6 != 0) goto LAB_000a01de;
      }
      uVar2 = FUN_000e833c();
      FUN_000d7bcc(uVar2,&local_458,&local_438,iVar5,0,local_43c,0,0);
    }
  }
LAB_000a01de:
  uVar10 = param_2[2];
  uVar8 = param_2[3];
  local_43c = (uint *)uVar8;
  if ((uVar10 == 0) || (uVar8 == 0)) goto LAB_000a01e8;
  uVar11 = uVar8 * 8;
  if (CARRY4(uVar10,uVar11)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_454 = FUN_000e833c();
    local_434 = 0;
    local_450 = (uint)DAT_001899b9;
    if (DAT_0015e9ec != 0) {
      local_448 = (uint *)FUN_000dbd74();
      if (local_448 == (uint *)0x0) {
        if (local_450 == 0) {
          FUN_000e88fc(&local_438,0x100,local_454,&local_458,0,0,0,0);
        }
      }
      else {
        local_44c = (uint)*(byte *)((int)local_448 + 0x6d90);
        if (local_44c == 0) {
          local_458 = FUN_000dab68();
          puVar9 = local_448;
          uVar2 = FUN_000dab9c(local_448);
          uVar12 = local_44c;
          *(undefined1 *)((int)puVar9 + 0x6d90) = 1;
          local_448 = puVar9;
          FUN_000e88fc(&local_438,0x100,local_454,&local_458,local_44c,local_458,uVar2,local_450);
          *(char *)((int)local_448 + 0x6d90) = (char)uVar12;
        }
      }
    }
    FUN_000d7844(uVar10,uVar11,&local_438);
  }
  if (uVar11 != 0) {
    if (uVar11 < 0x21) {
      iVar5 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
      if ((iVar5 == 0) || ((int)(uVar10 & 7) < iVar5)) {
        uVar12 = (uVar10 + uVar11) - 1;
        iVar5 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
        if ((iVar5 == 0) || ((int)(uVar12 & 7) < iVar5)) {
LAB_000a024e:
          uVar8 = uVar10 + (uVar8 & 0x1fffffff) * 4;
          iVar5 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
          if ((iVar5 == 0) || ((int)(uVar8 & 7) < iVar5)) goto LAB_000a0262;
        }
      }
    }
    else if ((uVar11 < 0x41) &&
            ((iVar5 = (int)*(char *)((uVar10 >> 3) + 0x20000000), iVar5 == 0 ||
             ((int)(uVar10 & 7) < iVar5)))) {
      uVar12 = uVar10 + (uVar8 & 0x1fffffff) * 2;
      iVar5 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
      if ((iVar5 == 0) || ((int)(uVar12 & 7) < iVar5)) {
        uVar12 = (uVar10 + uVar11) - 1;
        iVar5 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
        if ((iVar5 == 0) || ((int)(uVar12 & 7) < iVar5)) {
          uVar12 = uVar10 + ((uint)((int)local_43c * 0x18) >> 2);
          iVar5 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
          if ((iVar5 == 0) || ((int)(uVar12 & 7) < iVar5)) goto LAB_000a024e;
        }
      }
    }
    iVar5 = __asan_region_is_poisoned(uVar10,uVar11);
    if ((iVar5 != 0) && (iVar6 = FUN_000da72c(*local_440), iVar6 == 0)) {
      iVar3 = FUN_000da774();
      if (iVar3 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar6;
        local_430 = iVar6;
        local_2c = iVar6;
        local_43c = (uint *)FUN_000e833c();
        bVar1 = DAT_001899b9;
        local_434 = iVar6;
        if (DAT_0015e9ec != 0) {
          iVar6 = FUN_000dbd74();
          if (iVar6 == 0) {
            if (bVar1 == 0) {
              FUN_000e88fc(&local_438,0x100,local_43c,&local_458,0,0,0,0);
            }
          }
          else {
            local_448 = (uint *)(uint)*(byte *)(iVar6 + 0x6d90);
            if (local_448 == (uint *)0x0) {
              local_44c = FUN_000dab68();
              uVar2 = FUN_000dab9c(iVar6);
              puVar9 = local_448;
              *(undefined1 *)(iVar6 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,local_43c,&local_458,local_448,local_44c,uVar2,bVar1);
              *(char *)(iVar6 + 0x6d90) = (char)puVar9;
            }
          }
        }
        iVar6 = FUN_000da818(&local_438);
        if (iVar6 != 0) goto LAB_000a0262;
      }
      uVar2 = FUN_000e833c();
      FUN_000d7bcc(uVar2,&local_458,&local_438,iVar5,0,uVar11,0,0);
    }
  }
LAB_000a0262:
  uVar10 = param_2[2];
  local_43c = (uint *)param_2[3];
LAB_000a01e8:
  FUN_00053410(local_440,uVar10,local_43c,local_444);
  puVar9 = (uint *)param_2[4];
  if ((puVar9 != (uint *)0x0) && (param_2[5] != 0)) {
    local_448 = (uint *)((int)puVar9 + param_2[5]);
    local_43c = puVar9 + 3;
    if (local_43c <= local_448) {
      local_444 = auStack_42c;
      if ((uint *)0xfffffffb < puVar9) goto LAB_000a0902;
LAB_000a07d0:
      iVar5 = (int)*(char *)(((uint)puVar9 >> 3) + 0x20000000);
      if (iVar5 != 0) goto LAB_000a0962;
LAB_000a07e0:
      do {
        iVar5 = (int)*(char *)(((int)puVar9 + 3U >> 3) + 0x20000000);
        if ((iVar5 != 0) && (iVar5 <= (int)((int)puVar9 + 3U & 7))) goto LAB_000a096c;
        iVar5 = (int)*(char *)(((int)puVar9 + 2U >> 3) + 0x20000000);
        if ((iVar5 != 0) && (iVar5 <= (int)((int)puVar9 + 2U & 7))) goto LAB_000a096c;
LAB_000a0804:
        if (local_448 < (uint *)((*puVar9 + 3 & 0xfffffffc) + (int)puVar9)) {
          return;
        }
        puVar7 = puVar9 + 1;
        if ((uint *)0xfffffffa < puVar7 && puVar9 != (uint *)0xfffffff7) {
          local_430 = 0;
          local_2c = 0;
          local_438 = local_444;
          local_434 = 0;
          uVar2 = FUN_000e833c();
          bVar1 = DAT_001899b9;
          local_434 = 0;
          if (DAT_0015e9ec != 0) {
            local_44c = FUN_000dbd74();
            if (local_44c == 0) {
              if (bVar1 == 0) {
                FUN_000e88fc(&local_438,0x100,uVar2,&local_458,0,0,0,0);
              }
            }
            else {
              local_450 = (uint)*(byte *)(local_44c + 0x6d90);
              if (local_450 == 0) {
                local_454 = FUN_000dab68();
                uVar4 = FUN_000dab9c(local_44c);
                uVar8 = local_450;
                *(undefined1 *)(local_44c + 0x6d90) = 1;
                FUN_000e88fc(&local_438,0x100,uVar2,&local_458,local_450,local_454,uVar4,bVar1);
                *(char *)(local_44c + 0x6d90) = (char)uVar8;
              }
            }
          }
          FUN_000d7844(puVar7,4,&local_438);
        }
        iVar5 = (int)*(char *)(((uint)puVar7 >> 3) + 0x20000000);
        if ((iVar5 == 0) || ((int)((uint)puVar7 & 7) < iVar5)) {
          iVar5 = (int)*(char *)(((int)puVar9 + 7U >> 3) + 0x20000000);
          if ((iVar5 != 0) && (iVar5 <= (int)((int)puVar9 + 7U & 7))) goto LAB_000a0a0c;
          iVar5 = (int)*(char *)(((int)puVar9 + 6U >> 3) + 0x20000000);
          if ((iVar5 != 0) && (iVar5 <= (int)((int)puVar9 + 6U & 7))) goto LAB_000a0a0c;
LAB_000a0852:
          if ((uint *)0xfffffffa < puVar9 + 2 && puVar9 != (uint *)0xfffffff3) {
LAB_000a0a5a:
            local_430 = 0;
            local_2c = 0;
            local_438 = local_444;
            local_434 = 0;
            uVar2 = FUN_000e833c();
            bVar1 = DAT_001899b9;
            local_434 = 0;
            if (DAT_0015e9ec != 0) {
              local_44c = FUN_000dbd74();
              if (local_44c == 0) {
                if (bVar1 == 0) {
                  FUN_000e88fc(&local_438,0x100,uVar2,&local_458,0,0,0,0);
                }
              }
              else {
                local_450 = (uint)*(byte *)(local_44c + 0x6d90);
                if (local_450 == 0) {
                  local_454 = FUN_000dab68();
                  uVar4 = FUN_000dab9c(local_44c);
                  uVar8 = local_450;
                  *(undefined1 *)(local_44c + 0x6d90) = 1;
                  FUN_000e88fc(&local_438,0x100,uVar2,&local_458,local_450,local_454,uVar4,bVar1);
                  *(char *)(local_44c + 0x6d90) = (char)uVar8;
                }
              }
            }
            FUN_000d7844(puVar9 + 2,4,&local_438);
          }
        }
        else {
LAB_000a0a0c:
          iVar5 = __asan_region_is_poisoned(puVar7,4);
          if ((iVar5 == 0) || (iVar6 = FUN_000da72c(*local_440), iVar6 != 0)) goto LAB_000a0852;
          iVar3 = FUN_000da774();
          if (iVar3 != 0) {
            local_438 = local_444;
            local_434 = iVar6;
            local_430 = iVar6;
            local_2c = iVar6;
            local_44c = FUN_000e833c();
            bVar1 = DAT_001899b9;
            local_434 = iVar6;
            if (DAT_0015e9ec != 0) {
              iVar6 = FUN_000dbd74();
              if (iVar6 == 0) {
                if (bVar1 == 0) {
                  FUN_000e88fc(&local_438,0x100,local_44c,&local_458,0,0,0,0);
                }
              }
              else {
                local_450 = (uint)*(byte *)(iVar6 + 0x6d90);
                if (local_450 == 0) {
                  local_454 = FUN_000dab68();
                  uVar2 = FUN_000dab9c(iVar6);
                  uVar8 = local_450;
                  *(undefined1 *)(iVar6 + 0x6d90) = 1;
                  FUN_000e88fc(&local_438,0x100,local_44c,&local_458,local_450,local_454,uVar2,bVar1
                              );
                  *(char *)(iVar6 + 0x6d90) = (char)uVar8;
                }
              }
            }
            iVar6 = FUN_000da818(&local_438);
            if (iVar6 != 0) goto LAB_000a0852;
          }
          uVar2 = FUN_000e833c();
          FUN_000d7bcc(uVar2,&local_458,&local_438,iVar5,0,4,0,0);
          if ((uint *)0xfffffffa < puVar9 + 2 && puVar9 != (uint *)0xfffffff3) goto LAB_000a0a5a;
        }
        puVar7 = puVar9 + 2;
        iVar5 = (int)*(char *)(((uint)puVar7 >> 3) + 0x20000000);
        if ((iVar5 == 0) || ((int)((uint)puVar7 & 7) < iVar5)) {
          iVar5 = (int)*(char *)(((int)puVar9 + 0xbU >> 3) + 0x20000000);
          if ((iVar5 != 0) && (iVar5 <= (int)((int)puVar9 + 0xbU & 7))) goto LAB_000a09bc;
          iVar5 = (int)*(char *)(((int)puVar9 + 10U >> 3) + 0x20000000);
          if ((iVar5 != 0) && (iVar5 <= (int)((int)puVar9 + 10U & 7))) goto LAB_000a09bc;
        }
        else {
LAB_000a09bc:
          iVar5 = __asan_region_is_poisoned(puVar7,4);
          if ((iVar5 != 0) && (iVar6 = FUN_000da72c(*local_440), iVar6 == 0)) {
            iVar3 = FUN_000da774();
            if (iVar3 != 0) {
              local_438 = local_444;
              local_434 = iVar6;
              local_430 = iVar6;
              local_2c = iVar6;
              local_44c = FUN_000e833c();
              bVar1 = DAT_001899b9;
              local_434 = iVar6;
              if (DAT_0015e9ec != 0) {
                iVar6 = FUN_000dbd74();
                if (iVar6 == 0) {
                  if (bVar1 == 0) {
                    FUN_000e88fc(&local_438,0x100,local_44c,&local_458,0,0,0,0);
                  }
                }
                else {
                  local_450 = (uint)*(byte *)(iVar6 + 0x6d90);
                  if (local_450 == 0) {
                    local_454 = FUN_000dab68();
                    uVar2 = FUN_000dab9c(iVar6);
                    uVar8 = local_450;
                    *(undefined1 *)(iVar6 + 0x6d90) = 1;
                    FUN_000e88fc(&local_438,0x100,local_44c,&local_458,local_450,local_454,uVar2,
                                 bVar1);
                    *(char *)(iVar6 + 0x6d90) = (char)uVar8;
                  }
                }
              }
              iVar6 = FUN_000da818(&local_438);
              if (iVar6 != 0) goto LAB_000a0890;
            }
            uVar2 = FUN_000e833c();
            FUN_000d7bcc(uVar2,&local_458,&local_438,iVar5,0,4,0,0);
          }
        }
LAB_000a0890:
        uVar8 = *puVar9;
        if (0xc < uVar8) {
          uVar8 = uVar8 - 0xc;
          local_44c = uVar8 + (int)local_43c;
          if (CARRY4(uVar8,(uint)local_43c)) {
            local_430 = 0;
            local_2c = 0;
            local_438 = local_444;
            local_434 = 0;
            local_454 = FUN_000e833c();
            bVar1 = DAT_001899b9;
            local_434 = 0;
            if (DAT_0015e9ec != 0) {
              iVar5 = FUN_000dbd74();
              if (iVar5 == 0) {
                if (bVar1 == 0) {
                  FUN_000e88fc(&local_438,0x100,local_454,&local_458,0,0,0,0);
                }
              }
              else {
                local_450 = (uint)*(byte *)(iVar5 + 0x6d90);
                if (local_450 == 0) {
                  local_458 = FUN_000dab68();
                  uVar2 = FUN_000dab9c(iVar5);
                  uVar10 = local_450;
                  *(undefined1 *)(iVar5 + 0x6d90) = 1;
                  FUN_000e88fc(&local_438,0x100,local_454,&local_458,local_450,local_458,uVar2,bVar1
                              );
                  *(char *)(iVar5 + 0x6d90) = (char)uVar10;
                }
              }
            }
            FUN_000d7844(local_43c,uVar8,&local_438);
          }
          if (uVar8 < 0x21) {
            iVar5 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
            if ((iVar5 != 0) && (iVar5 <= (int)((uint)local_43c & 7))) goto LAB_000a0c12;
            iVar5 = (int)*(char *)((local_44c - 1 >> 3) + 0x20000000);
            if ((iVar5 != 0) && (iVar5 <= (int)(local_44c - 1 & 7))) goto LAB_000a0c12;
LAB_000a08ce:
            uVar10 = (int)local_43c + (uVar8 >> 1);
            iVar5 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
            if ((iVar5 != 0) && (iVar5 <= (int)(uVar10 & 7))) goto LAB_000a0c12;
          }
          else {
            if ((uVar8 < 0x41) &&
               ((iVar5 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar5 == 0 ||
                ((int)((uint)local_43c & 7) < iVar5)))) {
              uVar10 = (int)local_43c + (uVar8 >> 2);
              iVar5 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
              if ((iVar5 == 0) || ((int)(uVar10 & 7) < iVar5)) {
                iVar5 = (int)*(char *)((local_44c - 1 >> 3) + 0x20000000);
                if ((iVar5 == 0) || ((int)(local_44c - 1 & 7) < iVar5)) {
                  uVar10 = (int)local_43c + (uVar8 * 3 >> 2);
                  iVar5 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
                  if ((iVar5 == 0) || ((int)(uVar10 & 7) < iVar5)) goto LAB_000a08ce;
                }
              }
            }
LAB_000a0c12:
            local_43c = (uint *)__asan_region_is_poisoned(local_43c,uVar8);
            if ((local_43c != (uint *)0x0) && (iVar5 = FUN_000da72c(*local_440), iVar5 == 0)) {
              iVar6 = FUN_000da774();
              if (iVar6 != 0) {
                local_438 = local_444;
                local_434 = iVar5;
                local_430 = iVar5;
                local_2c = iVar5;
                local_44c = FUN_000e833c();
                bVar1 = DAT_001899b9;
                local_434 = iVar5;
                if (DAT_0015e9ec != 0) {
                  iVar5 = FUN_000dbd74();
                  if (iVar5 == 0) {
                    if (bVar1 == 0) {
                      FUN_000e88fc(&local_438,0x100,local_44c,&local_458,0,0,0,0);
                    }
                  }
                  else {
                    local_450 = (uint)*(byte *)(iVar5 + 0x6d90);
                    if (local_450 == 0) {
                      local_454 = FUN_000dab68();
                      uVar2 = FUN_000dab9c(iVar5);
                      uVar10 = local_450;
                      *(undefined1 *)(iVar5 + 0x6d90) = 1;
                      FUN_000e88fc(&local_438,0x100,local_44c,&local_458,local_450,local_454,uVar2,
                                   bVar1);
                      *(char *)(iVar5 + 0x6d90) = (char)uVar10;
                    }
                  }
                }
                iVar5 = FUN_000da818(&local_438);
                if (iVar5 != 0) goto LAB_000a08e4;
              }
              uVar2 = FUN_000e833c();
              FUN_000d7bcc(uVar2,&local_458,&local_438,local_43c,0,uVar8,0,0);
            }
          }
LAB_000a08e4:
          uVar8 = *puVar9;
        }
        puVar9 = (uint *)((int)puVar9 + (uVar8 + 3 & 0xfffffffc));
        local_43c = puVar9 + 3;
        if (local_448 < local_43c) {
          return;
        }
        if (puVar9 < (uint *)0xfffffffc) goto LAB_000a07d0;
LAB_000a0902:
        local_430 = 0;
        local_2c = 0;
        local_438 = local_444;
        local_434 = 0;
        uVar2 = FUN_000e833c();
        bVar1 = DAT_001899b9;
        local_434 = 0;
        if (DAT_0015e9ec != 0) {
          iVar5 = FUN_000dbd74();
          if (iVar5 == 0) {
            if (bVar1 == 0) {
              FUN_000e88fc(&local_438,0x100,uVar2,&local_458,0,0,0,0);
            }
          }
          else {
            local_44c = (uint)*(byte *)(iVar5 + 0x6d90);
            if (local_44c == 0) {
              local_450 = FUN_000dab68();
              uVar4 = FUN_000dab9c(iVar5);
              uVar8 = local_44c;
              *(undefined1 *)(iVar5 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,uVar2,&local_458,local_44c,local_450,uVar4,bVar1);
              *(char *)(iVar5 + 0x6d90) = (char)uVar8;
            }
          }
        }
        FUN_000d7844(puVar9,4,&local_438);
        iVar5 = (int)*(char *)(((uint)puVar9 >> 3) + 0x20000000);
      } while (iVar5 == 0);
LAB_000a0962:
      if ((int)((uint)puVar9 & 7) < iVar5) goto LAB_000a07e0;
LAB_000a096c:
      iVar5 = __asan_region_is_poisoned(puVar9,4);
      if ((iVar5 != 0) && (iVar6 = FUN_000da72c(*local_440), iVar6 == 0)) {
        iVar3 = FUN_000da774();
        if (iVar3 != 0) {
          local_438 = local_444;
          local_434 = iVar6;
          local_430 = iVar6;
          local_2c = iVar6;
          local_44c = FUN_000e833c();
          bVar1 = DAT_001899b9;
          local_434 = iVar6;
          if (DAT_0015e9ec != 0) {
            iVar6 = FUN_000dbd74();
            if (iVar6 == 0) {
              if (bVar1 == 0) {
                FUN_000e88fc(&local_438,0x100,local_44c,&local_458,0,0,0,0);
              }
            }
            else {
              local_450 = (uint)*(byte *)(iVar6 + 0x6d90);
              if (local_450 == 0) {
                local_454 = FUN_000dab68();
                uVar2 = FUN_000dab9c(iVar6);
                uVar8 = local_450;
                *(undefined1 *)(iVar6 + 0x6d90) = 1;
                FUN_000e88fc(&local_438,0x100,local_44c,&local_458,local_450,local_454,uVar2,bVar1);
                *(char *)(iVar6 + 0x6d90) = (char)uVar8;
              }
            }
          }
          iVar6 = FUN_000da818(&local_438);
          if (iVar6 != 0) goto LAB_000a0804;
        }
        uVar2 = FUN_000e833c();
        FUN_000d7bcc(uVar2,&local_458,&local_438,iVar5,0,4,0,0);
      }
      goto LAB_000a0804;
    }
  }
  return;
}
