// 功能：实现 gzclose：处理相关业务逻辑；调用 inflateEnd、free、FUN_4215c068、close、FUN_4215cda0，操作全局量 LAB_4215d5a0、LAB_4215d4ce，根据条件分支处理，包含循环遍历。
// 名称：gzclose
// 地址：0x4215b8b4
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

int gzclose(void *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 extraout_r3;
  undefined4 uVar3;
  int iVar4;
  uint __n;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined4 uVar8;

  if (param_1 == (void *)0x0) {
    return -2;
  }
  if (*(int *)((int)param_1 + 0x10) == 0x1c4f) {
    uVar8 = 0x1c4f;
    if ((param_1 == (void *)0x0) || (*(int *)((int)param_1 + 0x10) != 0x1c4f)) {
      iVar4 = -2;
    }
    else {
      if (*(int *)((int)param_1 + 0x1c) != 0) {
        inflateEnd((int)param_1 + 100);
        free(*(void **)((int)param_1 + 0x28));
        free(*(void **)((int)param_1 + 0x24));
      }
      iVar4 = *(int *)((int)param_1 + 0x5c);
      iVar2 = iVar4 + 5;
      if (iVar2 != 0) {
        iVar4 = 0;
      }
      FUN_4215c068(param_1,0,0,iVar2,uVar8);
      free(*(void **)((int)param_1 + 0x18));
      iVar2 = close(*(int *)((int)param_1 + 0x14));
      free(param_1);
      if (iVar2 != 0) {
        iVar4 = -1;
      }
    }
    return iVar4;
  }
  uVar8 = 0x1c4f;
  if ((param_1 == (void *)0x0) || (*(int *)((int)param_1 + 0x10) != 0x79b1)) {
    return -2;
  }
  if (*(int *)((int)param_1 + 0x58) != 0) {
    uVar5 = *(uint *)((int)param_1 + 0x50);
    iVar4 = *(int *)((int)param_1 + 0x54);
    *(undefined4 *)((int)param_1 + 0x58) = 0;
    if ((*(int *)((int)param_1 + 0x68) != 0) && (iVar2 = FUN_4215cda0(), iVar2 == -1)) {
LAB_4215d5a0:
      iVar4 = *(int *)((int)param_1 + 0x5c);
      goto LAB_4215d4ce;
    }
    if (uVar5 != 0 || iVar4 != 0) {
      bVar1 = true;
      do {
        __n = *(uint *)((int)param_1 + 0x1c);
        if (iVar4 < (int)(uint)(uVar5 < *(uint *)((int)param_1 + 0x1c))) {
          __n = uVar5;
        }
        if (bVar1) {
          memset(*(void **)((int)param_1 + 0x24),0,__n);
        }
        uVar6 = *(uint *)((int)param_1 + 8);
        *(uint *)((int)param_1 + 0x68) = __n;
        *(uint *)((int)param_1 + 8) = uVar6 + __n;
        *(uint *)((int)param_1 + 0xc) = *(int *)((int)param_1 + 0xc) + (uint)CARRY4(uVar6,__n);
        *(undefined4 *)((int)param_1 + 100) = *(undefined4 *)((int)param_1 + 0x24);
        iVar2 = FUN_4215cda0(param_1);
        bVar1 = false;
        if (iVar2 == -1) goto LAB_4215d5a0;
        bVar7 = uVar5 < __n;
        uVar5 = uVar5 - __n;
        iVar4 = iVar4 - (uint)bVar7;
      } while (uVar5 != 0 || iVar4 != 0);
    }
  }
  iVar4 = 0;
LAB_4215d4ce:
  iVar2 = FUN_4215cc7c(param_1,4);
  if (iVar2 == -1) {
    iVar4 = *(int *)((int)param_1 + 0x5c);
  }
  uVar3 = 0;
  if (*(int *)((int)param_1 + 0x1c) != 0) {
    if (*(int *)((int)param_1 + 0x2c) == 0) {
      deflateEnd((int)param_1 + 100);
      free(*(void **)((int)param_1 + 0x28));
    }
    free(*(void **)((int)param_1 + 0x24));
    uVar3 = extraout_r3;
  }
  FUN_4215c068(param_1,0,0,uVar3,uVar8);
  free(*(void **)((int)param_1 + 0x18));
  iVar2 = close(*(int *)((int)param_1 + 0x14));
  if (iVar2 == -1) {
    iVar4 = -1;
  }
  free(param_1);
  return iVar4;
}
