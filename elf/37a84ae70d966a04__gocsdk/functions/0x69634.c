// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_0007c398、FUN_000633e4、FUN_00063584、FUN_000636fc，根据条件分支处理，返回处理结果。
// 名称：FUN_00069634
// 地址：0x69634
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void * FUN_00069634(void)

{
  void *pvVar1;
  int iVar2;

  pvVar1 = malloc(0x4348);
  iVar2 = FUN_0007c398(0x90,2);
  *(int *)((int)pvVar1 + 0x14) = iVar2;
  if (iVar2 != 0) {
    iVar2 = FUN_0007c398(0x90,2);
    *(int *)((int)pvVar1 + 0x18) = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_0007c398(0x90,2);
      *(int *)((int)pvVar1 + 0x1c) = iVar2;
      if (iVar2 != 0) {
        iVar2 = FUN_0007c398(0x90,2);
        *(int *)((int)pvVar1 + 0x20) = iVar2;
        if (iVar2 != 0) {
          iVar2 = FUN_000633e4(0x41,100);
          *(int *)((int)pvVar1 + 0x22c) = iVar2;
          if (iVar2 != 0) {
            iVar2 = FUN_00063584(iVar2,0);
            *(int *)((int)pvVar1 + 0x230) = iVar2;
            if (iVar2 != 0) {
              FUN_000636fc(iVar2,0);
              iVar2 = FUN_0007cb80(7);
              *(int *)((int)pvVar1 + 0x4344) = iVar2;
              if (iVar2 != 0) {
                *(uint *)((int)pvVar1 + 0x3e6c) = (int)pvVar1 + 0x3a8fU & 0xffffffe0;
                *(uint *)((int)pvVar1 + 0x3e70) = (int)pvVar1 + 0x3bafU & 0xffffffe0;
                *(uint *)((int)pvVar1 + 0x3e74) = (int)pvVar1 + 0x3ccfU & 0xffffffe0;
                *(uint *)((int)pvVar1 + 0x3e78) = (int)pvVar1 + 0x3ddfU & 0xfffffff0;
                *(uint *)((int)pvVar1 + 0x3e60) = (int)pvVar1 + 0x3835U & 0xfffffff0;
                *(uint *)((int)pvVar1 + 0x3e64) = (int)pvVar1 + 0x38c7U & 0xfffffff0;
                *(uint *)((int)pvVar1 + 0x3e68) = (int)pvVar1 + 0x396bU & 0xffffffe0;
                return pvVar1;
              }
            }
          }
        }
      }
    }
  }
  FUN_000695dc(pvVar1);
  return (void *)0x0;
}
