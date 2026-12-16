// 功能：实现 debugserver_command_new：初始化、分配或创建对象并建立所需关联；调用 malloc、strdup，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：debugserver_command_new
// 地址：0x2056c
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4
debugserver_command_new(char *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  char *pcVar2;
  void *pvVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  undefined4 *puVar6;
  size_t __size;

  puVar1 = malloc(0xc);
  pcVar2 = strdup(param_1);
  puVar1[2] = 0;
  *puVar1 = pcVar2;
  puVar1[1] = param_2;
  if (param_2 < 1) {
    *param_4 = puVar1;
    return 0;
  }
  __size = (param_2 + 2) * 4;
  pvVar3 = malloc(__size);
  puVar6 = (undefined4 *)((int)pvVar3 + -4);
  puVar1[2] = pvVar3;
  puVar4 = param_3;
  do {
    puVar5 = puVar4 + 1;
    pcVar2 = strdup((char *)*puVar4);
    puVar6 = puVar6 + 1;
    *puVar6 = pcVar2;
    puVar4 = puVar5;
  } while (puVar5 != param_3 + param_2);
  *param_4 = puVar1;
  *(undefined4 *)((int)pvVar3 + (__size - 4)) = 0;
  return 0;
}
