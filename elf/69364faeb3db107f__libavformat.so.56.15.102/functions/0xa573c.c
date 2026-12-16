// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy、av_dict_count、av_dict_get，操作全局量 DAT_000b1968，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a573c
// 地址：0xa573c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000a573c(int *param_1,int *param_2,char *param_3)

{
  size_t sVar1;
  undefined4 uVar2;
  size_t __n;
  void *pvVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;

  sVar1 = strlen(param_3);
  *(size_t *)*param_1 = sVar1;
  iVar7 = *param_1;
  *param_1 = iVar7 + 4;
  sVar1 = strlen(param_3);
  memcpy((void *)(iVar7 + 4),param_3,sVar1);
  iVar7 = *param_2;
  iVar4 = *param_1;
  iVar5 = iVar4 + sVar1;
  *param_1 = iVar5;
  if (iVar7 == 0) {
    *(undefined1 *)(iVar4 + sVar1) = 0;
    *(undefined1 *)(iVar5 + 1) = 0;
    *(undefined1 *)(iVar5 + 2) = 0;
    *(undefined1 *)(iVar5 + 3) = 0;
    *param_1 = *param_1 + 4;
    return 0;
  }
  uVar2 = av_dict_count();
  puVar6 = (undefined4 *)0x0;
  *(undefined4 *)*param_1 = uVar2;
  *param_1 = *param_1 + 4;
  while (puVar6 = (undefined4 *)av_dict_get(*param_2,&DAT_000b1968,puVar6,2),
        puVar6 != (undefined4 *)0x0) {
    sVar1 = strlen((char *)*puVar6);
    __n = strlen((char *)puVar6[1]);
    *(size_t *)*param_1 = sVar1 + __n + 1;
    iVar7 = *param_1;
    pvVar3 = (void *)*puVar6;
    *param_1 = iVar7 + 4;
    memcpy((void *)(iVar7 + 4),pvVar3,sVar1);
    iVar7 = *param_1;
    *param_1 = iVar7 + sVar1;
    *(undefined1 *)(iVar7 + sVar1) = 0x3d;
    iVar7 = *param_1;
    pvVar3 = (void *)puVar6[1];
    *param_1 = iVar7 + 1;
    memcpy((void *)(iVar7 + 1),pvVar3,__n);
    *param_1 = *param_1 + __n;
  }
  return 0;
}
