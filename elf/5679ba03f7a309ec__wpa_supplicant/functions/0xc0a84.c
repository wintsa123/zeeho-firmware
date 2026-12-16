// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020f7a、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c0a84
// 地址：0xc0a84
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000c0a84(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
            undefined2 param_5,short param_6,undefined2 param_7)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  void *__dest;
  void *__src;
  size_t __n;
  undefined4 *puVar3;

  puVar3 = param_4;
  puVar2 = (undefined1 *)FUN_00020f7a(param_1,0x1e,param_3,param_4,param_4);
  puVar2[1] = 0;
  *puVar2 = 0xb0;
  *(undefined4 *)(puVar2 + 4) = *param_4;
  *(undefined2 *)(puVar2 + 8) = *(undefined2 *)(param_4 + 1);
  *(undefined4 *)(puVar2 + 10) = *param_3;
  *(undefined2 *)(puVar2 + 0xe) = *(undefined2 *)(param_3 + 1);
  *(undefined4 *)(puVar2 + 0x10) = *param_4;
  uVar1 = *(undefined2 *)(param_4 + 1);
  puVar2[0x19] = 0;
  *(undefined2 *)(puVar2 + 0x14) = uVar1;
  puVar2[0x18] = 3;
  *(short *)(puVar2 + 0x16) = param_6 << 4;
  *(undefined2 *)(puVar2 + 0x1a) = param_5;
  *(undefined2 *)(puVar2 + 0x1c) = param_7;
  if ((param_2 != 0) && (__src = *(void **)(param_2 + 8), __src != (void *)0x0)) {
    __n = *(size_t *)(param_2 + 4);
    __dest = (void *)FUN_00020f7a(param_1,__n,3,param_7,puVar3);
    memcpy(__dest,__src,__n);
  }
  return 0;
}
