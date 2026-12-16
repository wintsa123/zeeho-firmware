// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020326、FUN_0002dd30、FUN_0002e2f2、FUN_0005f7c8、FUN_0005f884，使用字符串 "bn_exp.c"，并访问全局量 LAB_00089c2c，根据条件分支处理。
// 名称：FUN_000898e2
// 地址：0x898e2
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_000898e2(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int local_3c;
  int local_38;
  void *local_34;
  size_t local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;

  local_18 = 0;
  local_28 = 0;
  local_2c = 0;
  local_30 = 0;
  local_34 = (void *)0x0;
  local_38 = 0;
  local_3c = 0;
  iVar5 = param_4[1];
  if ((*(uint *)*param_4 & 1) == 0) {
    FUN_00020326(3,0x7c,0x66,"bn_exp.c",0x253);
    return 0;
  }
  iVar1 = FUN_0002dd30(param_3);
  if (iVar1 == 0) {
    uVar2 = FUN_0002e2f2(param_1,1);
    return uVar2;
  }
  FUN_0005f7c8(param_5);
  iVar3 = FUN_0005f884(param_5);
  if (iVar3 != 0) {
    if (param_6 == 0) {
      local_28 = FUN_0008b964();
      if ((local_28 == 0) || (iVar7 = FUN_0008ba2e(local_28,param_4,param_5), iVar7 == 0))
      goto LAB_00089c2c;
    }
    else {
      local_28 = param_6;
    }
    if (iVar1 < 0x3aa) {
      if (iVar1 < 0x133) {
        if (iVar1 < 0x5a) {
          if (iVar1 < 0x17) {
            uVar6 = 1;
          }
          else {
            uVar6 = 3;
          }
        }
        else {
          uVar6 = 4;
        }
      }
      else {
        uVar6 = 5;
      }
    }
    else {
      uVar6 = 6;
    }
    iVar7 = 1 << uVar6;
    local_30 = iVar7 * iVar5 * 4;
    local_2c = FUN_00029df8(local_30 + 0x40,"bn_exp.c",0x275);
    if (local_2c != 0) {
      local_34 = (void *)((0x40 - (local_2c & 0x3f)) + local_2c);
      memset(local_34,0,local_30);
      uVar2 = FUN_0002dc4c();
      iVar4 = FUN_0008b47a(iVar3,uVar2,local_28 + 4,local_28,param_5);
      if ((iVar4 != 0) && (iVar4 = FUN_00089738(iVar3,iVar5,local_34,0,iVar7), iVar4 != 0)) {
        local_38 = FUN_0005f884(param_5);
        local_3c = FUN_0005f884(param_5);
        if ((local_38 != 0) && (local_3c != 0)) {
          if ((*(int *)(param_2 + 0xc) == 0) && (iVar4 = FUN_0002e502(param_2,param_4), iVar4 < 0))
          {
            local_24 = param_2;
          }
          else {
            iVar4 = FUN_0008815e(0,local_3c,param_2,param_4,param_5);
            if (iVar4 == 0) goto LAB_00089c2c;
            local_24 = local_3c;
          }
          iVar4 = FUN_0008b47a(local_3c,local_24,local_28 + 4,local_28,param_5);
          if (((iVar4 != 0) && (iVar4 = FUN_0002e0ee(local_38,local_3c), iVar4 != 0)) &&
             (iVar4 = FUN_00089738(local_3c,iVar5,local_34,1,iVar7), iVar4 != 0)) {
            if (1 < uVar6) {
              for (local_14 = 2; local_14 < iVar7; local_14 = local_14 + 1) {
                iVar4 = FUN_0008b47a(local_38,local_3c,local_38,local_28,param_5);
                if ((iVar4 == 0) ||
                   (iVar4 = FUN_00089738(local_38,iVar5,local_34,local_14,iVar7), iVar4 == 0))
                goto LAB_00089c2c;
              }
            }
            iVar1 = FUN_000ace00(uVar6 + iVar1 + -1,uVar6);
            local_1c = iVar1 * uVar6 + -1;
            while (-1 < local_1c) {
              local_20 = 0;
              for (local_14 = 0; local_14 < (int)uVar6; local_14 = local_14 + 1) {
                iVar1 = FUN_0008b47a(iVar3,iVar3,iVar3,local_28,param_5);
                if (iVar1 == 0) goto LAB_00089c2c;
                iVar1 = FUN_0002e7f2(param_3,local_1c);
                local_20 = iVar1 + local_20 * 2;
                local_1c = local_1c + -1;
              }
              iVar1 = FUN_0008981a(local_38,iVar5,local_34,local_20,iVar7);
              if ((iVar1 == 0) ||
                 (iVar1 = FUN_0008b47a(iVar3,iVar3,local_38,local_28,param_5), iVar1 == 0))
              goto LAB_00089c2c;
            }
            iVar5 = FUN_0008b914(param_1,iVar3,local_28,param_5);
            if (iVar5 != 0) {
              local_18 = 1;
            }
          }
        }
      }
    }
  }
LAB_00089c2c:
  if ((param_6 == 0) && (local_28 != 0)) {
    FUN_0008b9e6(local_28);
  }
  if (local_34 != (void *)0x0) {
    FUN_0002b000(local_34,local_30);
    FUN_0002a054(local_2c);
  }
  if (local_3c != 0) {
    FUN_0002e288(local_3c);
  }
  if (local_38 != 0) {
    FUN_0002e288(local_38);
  }
  FUN_0005f82e(param_5);
  return local_18;
}
