// 功能：实现 xmlRegNewExecCtxt：初始化、分配或创建对象并建立所需关联；调用 FUN_0006fe58、memset，使用字符串 "creating execution context"，根据条件分支处理，读写参数对象字段。
// 名称：xmlRegNewExecCtxt
// 地址：0x73088
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * xmlRegNewExecCtxt(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  void *__s;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else if ((*(int *)(param_1 + 0x28) != 0) ||
          (puVar1 = (undefined4 *)0x0, *(int *)(param_1 + 8) != 0)) {
    puVar1 = (undefined4 *)(*xmlMalloc)(0x5c);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0006fe58(0,"creating execution context");
    }
    else {
      memset(puVar1 + 3,0,0x50);
      iVar3 = 0;
      *puVar1 = 0;
      puVar1[1] = 1;
      iVar2 = *(int *)(param_1 + 0x28);
      puVar1[2] = param_1;
      if (iVar2 == 0) {
        puVar1[5] = **(undefined4 **)(param_1 + 8);
      }
      iVar2 = *(int *)(param_1 + 0x14);
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[3] = param_2;
      puVar1[4] = param_3;
      if (iVar2 < 1) {
        puVar1[0xb] = 0;
      }
      else {
        __s = (void *)(*xmlMalloc)(iVar2 << 3);
        puVar1[0xb] = __s;
        if (__s == (void *)0x0) {
          FUN_0006fe58(0,"creating execution context");
          (*xmlFree)(puVar1);
          return (undefined4 *)0x0;
        }
        memset(__s,0,*(int *)(param_1 + 0x14) << 3);
        iVar3 = puVar1[0xb] + *(int *)(param_1 + 0x14) * 4;
      }
      puVar1[0x15] = iVar3;
      puVar1[0x12] = 0xffffffff;
      puVar1[0xc] = 0;
      puVar1[0xd] = 0;
      puVar1[0x11] = 0;
      puVar1[0x14] = 0;
      puVar1[0x16] = 0;
    }
  }
  return puVar1;
}
