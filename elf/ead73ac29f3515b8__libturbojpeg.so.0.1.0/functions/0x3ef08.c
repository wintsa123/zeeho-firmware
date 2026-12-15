// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003ef08
// 地址：0x3ef08
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0003ef08(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;

  puVar1 = (undefined4 *)
           (*(code *)**(undefined4 **)(param_1 + 4))
                     (param_1,1,0xc0,(code *)**(undefined4 **)(param_1 + 4),param_4);
  *(undefined4 **)(param_1 + 0x1bc) = puVar1;
  *puVar1 = 0x3e2ed;
  memset(puVar1 + 0xf,0,0x80);
  *(undefined1 *)(puVar1 + 0x2f) = 0x71;
  if (*(int *)(param_1 + 0xdc) != 0) {
    pvVar2 = (void *)(*(code *)**(undefined4 **)(param_1 + 4))
                               (param_1,1,*(int *)(param_1 + 0x24) << 8);
    *(void **)(param_1 + 0xa0) = pvVar2;
    if (0 < *(int *)(param_1 + 0x24)) {
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        pvVar2 = memset(pvVar2,0xff,0x100);
        pvVar2 = (void *)((int)pvVar2 + 0x100);
      } while (iVar3 < *(int *)(param_1 + 0x24));
    }
  }
  return;
}
