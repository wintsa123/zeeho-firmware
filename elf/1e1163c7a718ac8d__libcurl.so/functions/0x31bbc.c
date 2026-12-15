// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memchr，操作全局量 LAB_00031c0c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00031bbc
// 地址：0x31bbc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint FUN_00031bbc(int param_1,void *param_2,size_t param_3,uint param_4,undefined4 *param_5)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  pvVar1 = memchr(param_2,10,param_3);
  if (pvVar1 == (void *)0x0) {
    if (*(uint *)(param_1 + 0x2c) < param_3) {
      uVar4 = 3;
    }
    else {
      uVar4 = 0x51;
    }
    *param_5 = uVar4;
    return 0xffffffff;
  }
  iVar3 = (int)pvVar1 - (int)param_2;
  uVar2 = iVar3 + 1;
  if (*(uint *)(param_1 + 0x2c) < uVar2) {
LAB_00031c0c:
    *param_5 = 3;
    return 0xffffffff;
  }
  if ((param_4 & 1) == 0) {
    *(void **)(param_1 + 0x28) = param_2;
    iVar5 = 0;
    if ((uVar2 != 1) && (iVar5 = iVar3 + -1, *(char *)((int)param_2 + iVar3 + -1) != '\r')) {
      iVar5 = iVar3;
    }
    *(int *)(param_1 + 0x30) = iVar5;
  }
  else {
    if ((uVar2 == 1) || (*(char *)((int)param_2 + iVar3 + -1) != '\r')) goto LAB_00031c0c;
    *(void **)(param_1 + 0x28) = param_2;
    *(int *)(param_1 + 0x30) = iVar3 + -1;
  }
  *param_5 = 0;
  return uVar2;
}
