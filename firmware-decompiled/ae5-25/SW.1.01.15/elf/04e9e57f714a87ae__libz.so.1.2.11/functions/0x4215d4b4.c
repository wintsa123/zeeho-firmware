// 功能：实现 gzclose_w：处理相关业务逻辑；调用 FUN_4215cda0、memset、CARRY4、FUN_4215cc7c、deflateEnd，操作全局量 LAB_4215d5a0、LAB_4215d4ce，根据条件分支处理，包含循环遍历。
// 名称：gzclose_w
// 地址：0x4215d4b4
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 gzclose_w(void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint __n;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  if ((param_1 == (void *)0x0) || (*(int *)((int)param_1 + 0x10) != 0x79b1)) {
    return 0xfffffffe;
  }
  if (*(int *)((int)param_1 + 0x58) != 0) {
    uVar6 = *(uint *)((int)param_1 + 0x50);
    iVar2 = *(int *)((int)param_1 + 0x54);
    *(undefined4 *)((int)param_1 + 0x58) = 0;
    if ((*(int *)((int)param_1 + 0x68) != 0) && (iVar3 = FUN_4215cda0(), iVar3 == -1)) {
LAB_4215d5a0:
      uVar5 = *(undefined4 *)((int)param_1 + 0x5c);
      goto LAB_4215d4ce;
    }
    if (uVar6 != 0 || iVar2 != 0) {
      bVar1 = true;
      do {
        __n = *(uint *)((int)param_1 + 0x1c);
        if (iVar2 < (int)(uint)(uVar6 < *(uint *)((int)param_1 + 0x1c))) {
          __n = uVar6;
        }
        if (bVar1) {
          memset(*(void **)((int)param_1 + 0x24),0,__n);
        }
        uVar7 = *(uint *)((int)param_1 + 8);
        *(uint *)((int)param_1 + 0x68) = __n;
        *(uint *)((int)param_1 + 8) = uVar7 + __n;
        *(uint *)((int)param_1 + 0xc) = *(int *)((int)param_1 + 0xc) + (uint)CARRY4(uVar7,__n);
        *(undefined4 *)((int)param_1 + 100) = *(undefined4 *)((int)param_1 + 0x24);
        iVar3 = FUN_4215cda0(param_1);
        bVar1 = false;
        if (iVar3 == -1) goto LAB_4215d5a0;
        bVar8 = uVar6 < __n;
        uVar6 = uVar6 - __n;
        iVar2 = iVar2 - (uint)bVar8;
      } while (uVar6 != 0 || iVar2 != 0);
    }
  }
  uVar5 = 0;
LAB_4215d4ce:
  iVar2 = FUN_4215cc7c(param_1,4);
  if (iVar2 == -1) {
    uVar5 = *(undefined4 *)((int)param_1 + 0x5c);
  }
  uVar4 = 0;
  if (*(int *)((int)param_1 + 0x1c) != 0) {
    if (*(int *)((int)param_1 + 0x2c) == 0) {
      deflateEnd((int)param_1 + 100);
      free(*(void **)((int)param_1 + 0x28));
    }
    free(*(void **)((int)param_1 + 0x24));
    uVar4 = extraout_r3;
  }
  FUN_4215c068(param_1,0,0,uVar4,param_4);
  free(*(void **)((int)param_1 + 0x18));
  iVar2 = close(*(int *)((int)param_1 + 0x14));
  if (iVar2 == -1) {
    uVar5 = 0xffffffff;
  }
  free(param_1);
  return uVar5;
}
