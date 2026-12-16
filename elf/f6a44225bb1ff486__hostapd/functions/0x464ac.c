// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000342d6、FUN_0004618c、puts、free，使用字符串 "Failed to get encryption."，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000464ac
// 地址：0x464ac
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_000464ac(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined1 param_4,
            undefined4 *param_5)

{
  undefined4 *__ptr;
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;

  __ptr = (undefined4 *)FUN_000342d6(0x50);
  if (__ptr == (undefined4 *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    *__ptr = 7;
    if (param_3 == (undefined4 *)0x0) {
      uVar2 = 0xffff;
      __ptr[1] = 0xffffffff;
    }
    else {
      __ptr[1] = *param_3;
      uVar2 = *(undefined2 *)(param_3 + 1);
    }
    *(undefined2 *)(__ptr + 2) = uVar2;
    *(undefined1 *)(__ptr + 9) = param_4;
    iVar1 = FUN_0004618c(param_2,__ptr,0x50);
    if (iVar1 == 0) {
      *param_5 = *(undefined4 *)((int)__ptr + 0x25);
      param_5[1] = *(undefined4 *)((int)__ptr + 0x29);
      uVar3 = 0;
    }
    else {
      uVar3 = 0xffffffff;
      puts("Failed to get encryption.");
    }
    free(__ptr);
  }
  return uVar3;
}
