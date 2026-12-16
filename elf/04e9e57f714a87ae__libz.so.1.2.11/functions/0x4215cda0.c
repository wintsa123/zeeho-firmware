// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4215cba4、write、deflate、FUN_4215c068、__errno_location，使用字符串 "internal error: deflate stream corrupt"，并访问全局量 LAB_4215cdd8，根据条件分支处理。
// 名称：FUN_4215cda0
// 地址：0x4215cda0
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 FUN_4215cda0(int param_1)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  void *pvVar4;
  size_t sVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;

  if ((*(int *)(param_1 + 0x1c) == 0) && (iVar7 = FUN_4215cba4(), iVar7 == -1)) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    iVar7 = *(int *)(param_1 + 0x74);
    do {
      iVar8 = iVar7;
      if (iVar7 == 0) {
        pvVar6 = *(void **)(param_1 + 0x70);
        pvVar4 = *(void **)(param_1 + 4);
        if (pvVar4 < pvVar6) {
          do {
            sVar5 = (int)pvVar6 - (int)pvVar4;
            if (0x3fffffff < (int)sVar5) {
              sVar5 = 0x40000000;
            }
            sVar1 = write(*(int *)(param_1 + 0x14),pvVar4,sVar5);
            if (sVar1 < 0) goto LAB_4215cdd8;
            pvVar6 = *(void **)(param_1 + 0x70);
            pvVar4 = (void *)(*(int *)(param_1 + 4) + sVar1);
            *(void **)(param_1 + 4) = pvVar4;
          } while (pvVar4 < pvVar6);
          iVar8 = *(int *)(param_1 + 0x74);
          if (iVar8 != 0) goto LAB_4215cdfe;
        }
        iVar8 = *(int *)(param_1 + 0x1c);
        *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x28);
        *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x28);
        *(int *)(param_1 + 0x74) = iVar8;
      }
LAB_4215cdfe:
      iVar7 = deflate(param_1 + 100,0);
      if (iVar7 == -2) {
        FUN_4215c068(param_1,0xfffffffe,"internal error: deflate stream corrupt");
        return 0xffffffff;
      }
      iVar7 = *(int *)(param_1 + 0x74);
    } while (iVar7 != iVar8);
  }
  else {
    sVar5 = *(uint *)(param_1 + 0x68);
    if (sVar5 != 0) {
      pvVar4 = *(void **)(param_1 + 100);
      do {
        if (0x3fffffff < sVar5) {
          sVar5 = 0x40000000;
        }
        sVar1 = write(*(int *)(param_1 + 0x14),pvVar4,sVar5);
        if (sVar1 < 0) {
LAB_4215cdd8:
          piVar2 = __errno_location();
          pcVar3 = strerror(*piVar2);
          FUN_4215c068(param_1,0xffffffff,pcVar3);
          return 0xffffffff;
        }
        sVar5 = *(int *)(param_1 + 0x68) - sVar1;
        pvVar4 = (void *)(*(int *)(param_1 + 100) + sVar1);
        *(size_t *)(param_1 + 0x68) = sVar5;
        *(void **)(param_1 + 100) = pvVar4;
      } while (sVar5 != 0);
    }
  }
  return 0;
}
