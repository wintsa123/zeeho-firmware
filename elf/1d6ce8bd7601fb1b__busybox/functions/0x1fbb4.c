// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_000976be、FUN_0008b908、FUN_000907ae、FUN_0008b8ec，操作全局量 DAT_000d9228、LAB_0001fbf6，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001fbb4
// 地址：0x1fbb4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001fbb4(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  puVar1 = DAT_000d9228;
  puVar4 = &DAT_000d9228;
  do {
    puVar3 = puVar1;
    if (puVar3 == (undefined4 *)0x0) {
      iVar2 = FUN_0008b934(param_2);
      puVar3 = (undefined4 *)FUN_000976be(iVar2 + 0x2c);
LAB_0001fbf6:
      *puVar4 = puVar3;
      *(undefined1 *)(puVar3 + 2) = param_1;
      FUN_0008b908((int)puVar3 + 0x29,param_2);
      FUN_000907ae((int)puVar3 + 9,param_3,0x20);
      return;
    }
    iVar2 = FUN_0008b8ec((int)puVar3 + 0x29,param_2);
    if ((iVar2 == 0) && (iVar2 = FUN_0008b8ec((int)puVar3 + 9,param_3), iVar2 == 0)) {
      *puVar4 = *puVar3;
      while ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
        puVar4 = (undefined4 *)*puVar4;
      }
      *puVar3 = 0;
      goto LAB_0001fbf6;
    }
    puVar1 = (undefined4 *)*puVar3;
    puVar4 = puVar3;
  } while( true );
}
