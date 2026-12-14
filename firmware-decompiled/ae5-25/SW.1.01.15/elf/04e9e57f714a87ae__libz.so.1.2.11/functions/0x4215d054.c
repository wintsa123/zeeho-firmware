// 功能：实现 gzputc：处理相关业务逻辑；调用 FUN_4215cda0、memset、CARRY4、FUN_4215ce74，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：gzputc
// 地址：0x4215d054
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

uint gzputc(int param_1,byte param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint __n;
  bool bVar7;
  byte local_24 [4];

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if ((*(int *)(param_1 + 0x10) == 0x79b1) && (*(int *)(param_1 + 0x5c) == 0)) {
    if (*(int *)(param_1 + 0x58) != 0) {
      uVar4 = *(uint *)(param_1 + 0x50);
      iVar2 = *(int *)(param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x58) = 0;
      if ((*(int *)(param_1 + 0x68) != 0) && (iVar3 = FUN_4215cda0(), iVar3 == -1)) {
        return 0xffffffff;
      }
      if (uVar4 != 0 || iVar2 != 0) {
        bVar1 = true;
        do {
          __n = *(uint *)(param_1 + 0x1c);
          if (iVar2 < (int)(uint)(uVar4 < *(uint *)(param_1 + 0x1c))) {
            __n = uVar4;
          }
          if (bVar1) {
            memset(*(void **)(param_1 + 0x24),0,__n);
          }
          uVar5 = *(uint *)(param_1 + 8);
          *(uint *)(param_1 + 0x68) = __n;
          *(uint *)(param_1 + 8) = uVar5 + __n;
          *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar5,__n);
          *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x24);
          iVar3 = FUN_4215cda0(param_1);
          bVar1 = false;
          if (iVar3 == -1) {
            return 0xffffffff;
          }
          bVar7 = uVar4 < __n;
          uVar4 = uVar4 - __n;
          iVar2 = iVar2 - (uint)bVar7;
        } while (uVar4 != 0 || iVar2 != 0);
      }
    }
    if (*(uint *)(param_1 + 0x1c) != 0) {
      iVar3 = *(int *)(param_1 + 0x68);
      iVar2 = *(int *)(param_1 + 0x24);
      if (iVar3 == 0) {
        *(int *)(param_1 + 100) = iVar2;
        iVar6 = iVar2;
      }
      else {
        iVar6 = *(int *)(param_1 + 100);
      }
      if ((uint)((iVar6 + iVar3) - iVar2) < *(uint *)(param_1 + 0x1c)) {
        *(byte *)(iVar6 + iVar3) = param_2;
        uVar4 = *(uint *)(param_1 + 8);
        *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
        *(uint *)(param_1 + 8) = uVar4 + 1;
        *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)(0xfffffffe < uVar4);
        return (uint)param_2;
      }
    }
    local_24[0] = param_2;
    iVar2 = FUN_4215ce74(param_1,local_24,1);
    if (iVar2 == 1) {
      return (uint)param_2;
    }
  }
  return 0xffffffff;
}
