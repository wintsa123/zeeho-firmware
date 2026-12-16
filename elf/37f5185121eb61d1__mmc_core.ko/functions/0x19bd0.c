// 功能：实现 mmc_gpio_alloc：初始化、分配或创建对象并建立所需关联；调用 strlen、devm_kmalloc、snprintf，使用字符串 "%s cd"，根据条件分支处理，读写参数对象字段。
// 名称：mmc_gpio_alloc
// 地址：0x19bd0
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_gpio_alloc(int *param_1)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  size_t param1;
  int iVar4;

  iVar4 = *param_1;
  pcVar1 = *(char **)(iVar4 + 0x2c);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = *(char **)(iVar4 + 8);
  }
  sVar2 = strlen(pcVar1);
  param1 = sVar2 + 4;
  iVar4 = devm_kmalloc(iVar4,(sVar2 + 0xe) * 2,0x24080c0);
  if (iVar4 == 0) {
    return 0xfffffff4;
  }
  iVar3 = *param_1;
  *(char **)(iVar4 + 0x10) = (char *)(iVar4 + 0x14) + param1;
  pcVar1 = *(char **)(iVar3 + 0x2c);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = *(char **)(iVar3 + 8);
  }
  snprintf((char *)(iVar4 + 0x14),param1,"%s cd",pcVar1);
  pcVar1 = *(char **)(*param_1 + 0x2c);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = *(char **)(*param_1 + 8);
  }
  snprintf(*(char **)(iVar4 + 0x10),param1,"%s ro",pcVar1);
  param_1[0x8a] = iVar4;
  param_1[0x89] = -0x16;
  return 0;
}
