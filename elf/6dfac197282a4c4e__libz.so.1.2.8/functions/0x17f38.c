// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017e94、write、deflate、deflateReset、__errno_location，使用字符串 "internal error: deflate stream corrupt"，并访问全局量 LAB_00017f5c，根据条件分支处理。
// 名称：FUN_00017f38
// 地址：0x17f38
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

int FUN_00017f38(int param_1,int param_2)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 uVar5;
  int iVar6;
  size_t __n;
  int iVar7;

  if ((*(int *)(param_1 + 0x1c) != 0) || (iVar6 = FUN_00017e94(), iVar6 != -1)) {
    if (*(int *)(param_1 + 0x2c) == 0) {
      iVar6 = 0;
      do {
        if ((*(int *)(param_1 + 0x74) == 0) || ((param_2 != 0 && ((param_2 != 4 || (iVar6 == 1))))))
        {
          __n = *(int *)(param_1 + 0x70) - (int)*(void **)(param_1 + 4);
          if ((__n != 0) &&
             ((sVar4 = write(*(int *)(param_1 + 0x14),*(void **)(param_1 + 4),__n), (int)sVar4 < 0
              || (__n != sVar4)))) goto LAB_00017f5c;
          if (*(int *)(param_1 + 0x74) == 0) {
            *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x1c);
            *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x28);
          }
          *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x70);
        }
        iVar7 = *(int *)(param_1 + 0x74);
        iVar6 = deflate(param_1 + 100,param_2);
        if (iVar6 == -2) {
          pcVar3 = "internal error: deflate stream corrupt";
          uVar5 = 0xfffffffe;
          goto LAB_00017f6c;
        }
      } while (*(int *)(param_1 + 0x74) != iVar7);
      iVar6 = 0;
      if (param_2 == 4) {
        deflateReset(param_1 + 100);
      }
    }
    else {
      sVar1 = write(*(int *)(param_1 + 0x14),*(void **)(param_1 + 100),*(size_t *)(param_1 + 0x68));
      if ((sVar1 < 0) || (*(int *)(param_1 + 0x68) != sVar1)) {
LAB_00017f5c:
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        uVar5 = 0xffffffff;
LAB_00017f6c:
        iVar6 = -1;
        FUN_0001736c(param_1,uVar5,pcVar3);
      }
      else {
        iVar6 = 0;
        *(undefined4 *)(param_1 + 0x68) = 0;
      }
    }
  }
  return iVar6;
}
