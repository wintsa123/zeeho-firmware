// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000285d0、ft_mem_alloc、memcpy，操作全局量 LAB_0002957a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00029544
// 地址：0x29544
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00029544(int param_1,int param_2)

{
  int *piVar1;
  void *__dest;
  char *pcVar2;
  size_t __n;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int local_60;
  int local_5c;
  undefined1 auStack_58 [4];
  int local_54 [12];

  local_5c = 0;
  (**(code **)(param_2 + 0x3c))(param_2,auStack_58,4,&local_60);
  if (local_60 < 0) {
    local_5c = 0xa2;
  }
  else if (local_60 < 5 && local_60 != 0) {
    local_5c = FUN_000285d0(param_1);
    if (local_5c == 0) {
      uVar5 = *(undefined4 *)(param_1 + 100);
      if (0 < local_60) {
        piVar3 = local_54;
        iVar6 = 0;
        puVar4 = (undefined4 *)(*(int *)(param_1 + 0x210) + 8);
        do {
          pcVar2 = (char *)piVar3[-1];
          iVar6 = iVar6 + 1;
          if (*pcVar2 == '/') {
            pcVar2 = pcVar2 + 1;
            piVar3[-1] = (int)pcVar2;
          }
          __n = *piVar3 - (int)pcVar2;
          if (__n == 0) goto LAB_0002957a;
          __dest = (void *)ft_mem_alloc(uVar5,__n + 1,&local_5c);
          *puVar4 = __dest;
          if (local_5c != 0) break;
          piVar1 = piVar3 + -1;
          piVar3 = piVar3 + 3;
          memcpy(__dest,(void *)*piVar1,__n);
          *(undefined1 *)((int)__dest + __n) = 0;
          puVar4 = puVar4 + 1;
        } while (iVar6 < local_60);
      }
    }
  }
  else {
LAB_0002957a:
    local_5c = 3;
  }
  *(int *)(param_2 + 0xc) = local_5c;
  return;
}
