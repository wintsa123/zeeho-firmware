// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4215cba4、FUN_4215cda0、memset、CARRY4、memcpy，操作全局量 LAB_4215cee0，根据条件分支处理，包含循环遍历。
// 名称：FUN_4215ce74
// 地址：0x4215ce74
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

uint FUN_4215ce74(int param_1,void *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  if (param_3 != 0) {
    if (*(int *)(param_1 + 0x1c) == 0) {
      iVar4 = FUN_4215cba4();
      if (iVar4 == -1) {
        return 0;
      }
      iVar4 = *(int *)(param_1 + 0x58);
    }
    else {
      iVar4 = *(int *)(param_1 + 0x58);
    }
    if (iVar4 != 0) {
      uVar6 = *(uint *)(param_1 + 0x50);
      iVar4 = *(int *)(param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x58) = 0;
      if ((*(int *)(param_1 + 0x68) != 0) && (iVar5 = FUN_4215cda0(param_1), iVar5 == -1)) {
        return 0;
      }
      if (uVar6 != 0 || iVar4 != 0) {
        bVar1 = true;
        do {
          uVar7 = *(uint *)(param_1 + 0x1c);
          if (iVar4 < (int)(uint)(uVar6 < *(uint *)(param_1 + 0x1c))) {
            uVar7 = uVar6;
          }
          if (bVar1) {
            memset(*(void **)(param_1 + 0x24),0,uVar7);
          }
          uVar3 = *(uint *)(param_1 + 8);
          *(uint *)(param_1 + 0x68) = uVar7;
          *(uint *)(param_1 + 8) = uVar3 + uVar7;
          *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar3,uVar7);
          *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x24);
          iVar5 = FUN_4215cda0(param_1);
          bVar1 = false;
          if (iVar5 == -1) {
            return 0;
          }
          bVar8 = uVar6 < uVar7;
          uVar6 = uVar6 - uVar7;
          iVar4 = iVar4 - (uint)bVar8;
        } while (uVar6 != 0 || iVar4 != 0);
      }
    }
    uVar6 = *(uint *)(param_1 + 0x1c);
    if (param_3 < uVar6) {
      iVar2 = *(int *)(param_1 + 0x68);
      iVar5 = *(int *)(param_1 + 0x24);
      iVar4 = iVar5;
      uVar7 = param_3;
      if (iVar2 == 0) goto LAB_4215cee0;
      do {
        iVar4 = *(int *)(param_1 + 100);
        while( true ) {
          uVar6 = uVar6 - ((iVar4 + iVar2) - iVar5);
          if (uVar7 <= uVar6) {
            uVar6 = uVar7;
          }
          memcpy((void *)(iVar4 + iVar2),param_2,uVar6);
          uVar3 = *(uint *)(param_1 + 8);
          uVar7 = uVar7 - uVar6;
          *(uint *)(param_1 + 8) = uVar3 + uVar6;
          *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar3,uVar6);
          *(uint *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + uVar6;
          if (uVar7 == 0) {
            return param_3;
          }
          param_2 = (void *)((int)param_2 + uVar6);
          iVar4 = FUN_4215cda0(param_1);
          if (iVar4 == -1) {
            return 0;
          }
          iVar2 = *(int *)(param_1 + 0x68);
          uVar6 = *(uint *)(param_1 + 0x1c);
          iVar5 = *(int *)(param_1 + 0x24);
          iVar4 = iVar5;
          if (iVar2 != 0) break;
LAB_4215cee0:
          *(int *)(param_1 + 100) = iVar4;
          iVar5 = iVar4;
        }
      } while( true );
    }
    if ((*(int *)(param_1 + 0x68) == 0) || (iVar4 = FUN_4215cda0(param_1), iVar4 != -1)) {
      uVar6 = *(uint *)(param_1 + 8);
      *(void **)(param_1 + 100) = param_2;
      *(uint *)(param_1 + 0x68) = param_3;
      *(uint *)(param_1 + 8) = uVar6 + param_3;
      *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar6,param_3);
      iVar4 = FUN_4215cda0(param_1);
      if (iVar4 != -1) {
        return param_3;
      }
    }
  }
  return 0;
}
