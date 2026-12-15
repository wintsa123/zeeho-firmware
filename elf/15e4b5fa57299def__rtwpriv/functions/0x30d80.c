// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030cf4、FUN_00030218、FUN_0003029c、FUN_000307f4，操作全局量 LAB_00030d98、LAB_00030ec0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00030d80
// 地址：0x30d80
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00030d80(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int local_24;

  bVar5 = false;
  piVar7 = param_1;
  uVar8 = param_2;
  local_24 = param_4;
LAB_00030d98:
  do {
    while( true ) {
      uVar1 = FUN_00030cf4(param_2);
      if (uVar1 == 0xb0) {
        if (!bVar5) {
          FUN_00030218(param_1,0,0xe,0,&local_24,uVar8,param_3);
          FUN_0003029c(param_1,0,0xf,0,&local_24);
        }
        return 0;
      }
      if ((uVar1 & 0x80) != 0) break;
      FUN_00030218(param_1,0,0xd,0,&local_24,uVar8,param_3);
      iVar6 = (uVar1 & 0x3f) * 4 + 4;
      if ((uVar1 & 0x40) != 0) {
        iVar6 = -iVar6;
      }
      local_24 = local_24 + iVar6;
LAB_00030ec0:
      piVar7 = &local_24;
      FUN_0003029c(param_1,0,0xd,0);
    }
    uVar3 = uVar1 & 0xf0;
    if (uVar3 == 0x80) {
      uVar3 = FUN_00030cf4(param_2);
      uVar3 = uVar3 | uVar1 << 8;
      if (uVar3 == 0x8000) {
        return 9;
      }
      iVar6 = FUN_000307f4(param_1,0,(uVar3 & 0xfff) << 4,0,piVar7);
      if (iVar6 != 0) {
        return 9;
      }
      if ((uVar3 & 0x800) != 0) {
        bVar5 = true;
      }
      goto LAB_00030d98;
    }
    if (uVar3 == 0x90) {
      if ((uVar1 & 0xd) == 0xd) {
        return 9;
      }
      FUN_00030218(param_1,0,uVar1 & 0xf,0,&local_24,uVar8,param_3);
      goto LAB_00030ec0;
    }
    if (uVar3 == 0xa0) {
      uVar3 = 0xff0 >> (~uVar1 & 7) & 0xff0;
      if ((uVar1 & 8) != 0) {
        uVar3 = uVar3 | 0x4000;
      }
      uVar2 = 0;
LAB_00030f28:
      uVar4 = uVar2;
    }
    else {
      if (uVar3 == 0xb0) {
        if (uVar1 == 0xb1) {
          uVar3 = FUN_00030cf4(param_2);
          if (uVar3 == 0) {
            return 9;
          }
          if ((uVar3 & 0xf0) != 0) {
            return 9;
          }
          uVar2 = 0;
        }
        else {
          if (uVar1 == 0xb2) {
            FUN_00030218(param_1,0,0xd,0,&local_24,uVar8,param_3);
            uVar1 = FUN_00030cf4(param_2);
            uVar3 = 2;
            while ((uVar1 & 0x80) != 0) {
              local_24 = local_24 + ((uVar1 & 0x7f) << (uVar3 & 0xff));
              uVar3 = uVar3 + 7;
              uVar1 = FUN_00030cf4(param_2);
            }
            local_24 = local_24 + 0x204 + ((uVar1 & 0x7f) << (uVar3 & 0xff));
            goto LAB_00030ec0;
          }
          if (uVar1 == 0xb3) {
            uVar1 = FUN_00030cf4(param_2);
            uVar2 = 1;
            goto LAB_00031014;
          }
          if ((uVar1 & 0xfc) == 0xb4) {
            return 9;
          }
          uVar2 = 1;
          uVar3 = (uVar1 & 7) + 1 | 0x80000;
        }
        goto LAB_00030f28;
      }
      if (uVar3 == 0xc0) {
        if (uVar1 == 0xc6) {
          uVar1 = FUN_00030cf4(param_2);
          uVar2 = 3;
LAB_00031014:
          uVar3 = (uVar1 & 0xf) + 1 | (uVar1 & 0xf0) << 0xc;
          goto LAB_00030f28;
        }
        if (uVar1 != 199) {
          if ((uVar1 & 0xf8) == 0xc0) {
            uVar2 = 3;
            uVar3 = (uVar1 & 0xf) + 1 | 0xa0000;
            goto LAB_00030f28;
          }
          if (uVar1 == 200) {
            uVar1 = FUN_00030cf4(param_2);
            uVar3 = (uVar1 & 0xf0) + 0x10;
          }
          else {
            if (uVar1 != 0xc9) {
              return 9;
            }
            uVar1 = FUN_00030cf4(param_2);
            uVar3 = uVar1 & 0xf0;
          }
          uVar3 = (uVar1 & 0xf) + 1 | uVar3 << 0xc;
          goto LAB_000310dc;
        }
        uVar3 = FUN_00030cf4(param_2);
        if (uVar3 == 0) {
          return 9;
        }
        if ((uVar3 & 0xf0) != 0) {
          return 9;
        }
        uVar2 = 4;
        uVar4 = 0;
      }
      else {
        if ((uVar1 & 0xf8) != 0xd0) {
          return 9;
        }
        uVar3 = (uVar1 & 7) + 1 | 0x80000;
LAB_000310dc:
        uVar2 = 1;
        uVar4 = 5;
      }
    }
    iVar6 = FUN_000307f4(param_1,uVar2,uVar3,uVar4,piVar7);
    if (iVar6 != 0) {
      return 9;
    }
  } while( true );
}
