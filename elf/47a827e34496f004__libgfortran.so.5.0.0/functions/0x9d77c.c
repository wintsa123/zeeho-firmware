// 功能：实现 _gfortran_get_command_i4：查询、读取或获取所需数据；调用 FUN_0002419c、strlen、memcpy、memset，操作全局量 LAB_0009d852、LAB_0009d7a6，根据条件分支处理，包含循环遍历。
// 名称：_gfortran_get_command_i4
// 地址：0x9d77c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_get_command_i4(void *param_1,uint *param_2,int *param_3,size_t param_4)

{
  size_t __n;
  uint uVar1;
  int iVar2;
  int iVar3;
  char *__s;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  int local_30;
  int local_2c [2];

  if (param_1 == (void *)0x0 && param_2 == (uint *)0x0) {
    if (param_3 == (int *)0x0) {
      return;
    }
    FUN_0002419c(&local_30,local_2c);
    iVar3 = 0;
    if (local_30 < 1) goto LAB_0009d852;
LAB_0009d7a6:
    uVar5 = 0;
    iVar2 = 0;
    iVar4 = local_30;
    do {
      __s = *(char **)(local_2c[0] + iVar2 * 4);
      __n = strlen(__s);
      uVar6 = __n + uVar5;
      if (iVar3 == 0 && param_1 != (void *)0x0) {
        if (param_4 < uVar6) {
          __n = param_4 - uVar5;
        }
        iVar3 = -1;
        if (uVar6 <= param_4) {
          uVar1 = (uint)(iVar4 + -1 != iVar2);
          if (uVar6 != param_4) {
            uVar1 = 0;
          }
          iVar3 = -uVar1;
        }
        memcpy((void *)((int)param_1 + uVar5),__s,__n);
        iVar4 = local_30;
      }
      bVar7 = iVar4 + -1 != iVar2;
      iVar2 = iVar2 + 1;
      if (bVar7) {
        uVar6 = uVar6 + 1;
      }
      uVar5 = uVar6;
    } while (iVar2 < iVar4);
  }
  else {
    FUN_0002419c(&local_30,local_2c);
    if (param_1 == (void *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0x2a;
      if (param_4 != 0) {
        iVar3 = 0;
        memset(param_1,0x20,param_4);
      }
    }
    if (0 < local_30) goto LAB_0009d7a6;
    uVar6 = 0;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar6;
  }
  if (param_3 == (int *)0x0) {
    return;
  }
LAB_0009d852:
  *param_3 = iVar3;
  return;
}
