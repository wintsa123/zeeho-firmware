// 功能：实现 gzsetparams：处理相关业务逻辑；调用 FUN_4215cda0、memset、CARRY4、FUN_4215cc7c、deflateParams，操作全局量 LAB_4215d4a2，根据条件分支处理，包含循环遍历。
// 名称：gzsetparams
// 地址：0x4215d3c0
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 gzsetparams(int param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint __n;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  bool bVar7;

  if (((param_1 == 0) || (*(int *)(param_1 + 0x10) != 0x79b1)) || (*(int *)(param_1 + 0x5c) != 0)) {
    uVar6 = 0xfffffffe;
  }
  else {
    uVar6 = 0;
    if (*(int *)(param_1 + 0x48) == param_2) {
      if (*(int *)(param_1 + 0x4c) == param_3) {
        return 0;
      }
      iVar4 = *(int *)(param_1 + 0x58);
    }
    else {
      iVar4 = *(int *)(param_1 + 0x58);
    }
    if (iVar4 != 0) {
      uVar5 = *(uint *)(param_1 + 0x50);
      iVar4 = *(int *)(param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x58) = 0;
      if ((*(int *)(param_1 + 0x68) != 0) && (iVar3 = FUN_4215cda0(param_1), iVar3 == -1))
      goto LAB_4215d4a2;
      if (uVar5 != 0 || iVar4 != 0) {
        bVar1 = true;
        do {
          __n = *(uint *)(param_1 + 0x1c);
          if (iVar4 < (int)(uint)(uVar5 < *(uint *)(param_1 + 0x1c))) {
            __n = uVar5;
          }
          if (bVar1) {
            memset(*(void **)(param_1 + 0x24),0,__n);
          }
          uVar2 = *(uint *)(param_1 + 8);
          *(uint *)(param_1 + 0x68) = __n;
          *(uint *)(param_1 + 8) = uVar2 + __n;
          *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar2,__n);
          *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x24);
          iVar3 = FUN_4215cda0(param_1);
          bVar1 = false;
          if (iVar3 == -1) goto LAB_4215d4a2;
          bVar7 = uVar5 < __n;
          uVar5 = uVar5 - __n;
          iVar4 = iVar4 - (uint)bVar7;
        } while (uVar5 != 0 || iVar4 != 0);
      }
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      if ((*(int *)(param_1 + 0x68) != 0) && (iVar4 = FUN_4215cc7c(param_1,5), iVar4 == -1)) {
LAB_4215d4a2:
        return *(undefined4 *)(param_1 + 0x5c);
      }
      deflateParams(param_1 + 100,param_2,param_3);
    }
    *(int *)(param_1 + 0x48) = param_2;
    *(int *)(param_1 + 0x4c) = param_3;
  }
  return uVar6;
}
