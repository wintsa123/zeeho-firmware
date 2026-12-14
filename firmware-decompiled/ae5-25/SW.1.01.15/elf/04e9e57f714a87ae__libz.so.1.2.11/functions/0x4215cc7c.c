// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4215cba4、write、deflate、FUN_4215c068、deflateReset，使用字符串 "internal error: deflate stream corrupt"，并访问全局量 LAB_4215cd2e，根据条件分支处理。
// 名称：FUN_4215cc7c
// 地址：0x4215cc7c
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 FUN_4215cc7c(int param_1,int param_2)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  void *pvVar5;
  size_t sVar6;
  void *pvVar7;
  int iVar8;
  int iVar9;

  if ((*(int *)(param_1 + 0x1c) == 0) && (iVar4 = FUN_4215cba4(), iVar4 == -1)) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    iVar8 = *(int *)(param_1 + 0x74);
    iVar4 = 0;
    do {
      if (iVar8 == 0) {
        pvVar7 = *(void **)(param_1 + 0x70);
        pvVar5 = *(void **)(param_1 + 4);
        if (pvVar5 < pvVar7) {
LAB_4215cd2e:
          do {
            sVar6 = (int)pvVar7 - (int)pvVar5;
            if (0x3fffffff < (int)sVar6) {
              sVar6 = 0x40000000;
            }
            sVar1 = write(*(int *)(param_1 + 0x14),pvVar5,sVar6);
            if (sVar1 < 0) goto LAB_4215ccba;
            pvVar7 = *(void **)(param_1 + 0x70);
            pvVar5 = (void *)(*(int *)(param_1 + 4) + sVar1);
            *(void **)(param_1 + 4) = pvVar5;
          } while (pvVar5 < pvVar7);
          iVar9 = *(int *)(param_1 + 0x74);
          if (iVar9 == 0) {
            iVar9 = *(int *)(param_1 + 0x1c);
            *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x28);
            *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x28);
            *(int *)(param_1 + 0x74) = iVar9;
          }
        }
        else {
          iVar9 = *(int *)(param_1 + 0x1c);
          *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x28);
          *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x28);
          *(int *)(param_1 + 0x74) = iVar9;
        }
      }
      else {
        if ((param_2 != 0) && (param_2 != 4 || iVar4 == 1)) {
          pvVar7 = *(void **)(param_1 + 0x70);
          pvVar5 = *(void **)(param_1 + 4);
          if (pvVar5 < pvVar7) goto LAB_4215cd2e;
        }
        iVar9 = iVar8;
      }
      iVar4 = deflate(param_1 + 100,param_2);
      if (iVar4 == -2) {
        FUN_4215c068(param_1,0xfffffffe,"internal error: deflate stream corrupt");
        return 0xffffffff;
      }
      iVar8 = *(int *)(param_1 + 0x74);
    } while (iVar8 != iVar9);
    if (param_2 == 4) {
      deflateReset(param_1 + 100);
      return 0;
    }
  }
  else {
    sVar6 = *(uint *)(param_1 + 0x68);
    if (sVar6 != 0) {
      pvVar5 = *(void **)(param_1 + 100);
      do {
        if (0x3fffffff < sVar6) {
          sVar6 = 0x40000000;
        }
        sVar1 = write(*(int *)(param_1 + 0x14),pvVar5,sVar6);
        if (sVar1 < 0) {
LAB_4215ccba:
          piVar2 = __errno_location();
          pcVar3 = strerror(*piVar2);
          FUN_4215c068(param_1,0xffffffff,pcVar3);
          return 0xffffffff;
        }
        sVar6 = *(int *)(param_1 + 0x68) - sVar1;
        pvVar5 = (void *)(*(int *)(param_1 + 100) + sVar1);
        *(size_t *)(param_1 + 0x68) = sVar6;
        *(void **)(param_1 + 100) = pvVar5;
      } while (sVar6 != 0);
    }
  }
  return 0;
}
