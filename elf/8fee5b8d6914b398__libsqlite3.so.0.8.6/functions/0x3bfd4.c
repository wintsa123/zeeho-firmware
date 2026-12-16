// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001d698、FUN_0003bf20、memcpy、FUN_0001dae8、FUN_0002e494，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003bfd4
// 地址：0x3bfd4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0003bfd4(undefined4 *param_1,undefined4 *param_2)

{
  void *__dest;
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;

  if (param_2[0xc] != 0) {
    piVar1 = (int *)param_2[0xb];
    puVar4 = param_2;
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    do {
      if (*(char *)(puVar4 + 1) != 'w' && *(char *)(puVar4 + 1) != 't') {
        iVar2 = *piVar1 + -1;
        if (iVar2 < 0) {
          return 0;
        }
        iVar3 = *piVar1 * 0x14 + piVar1[1];
        do {
          piVar1 = (int *)(iVar3 + -0x14);
          iVar2 = iVar2 + -1;
          iVar3 = iVar3 + -0x14;
          if ((*(uint *)(*piVar1 + 4) & 0x100) != 0) {
            param_1 = (undefined4 *)*param_1;
            uVar6 = *param_1;
            __dest = (void *)FUN_0001d698(uVar6,iVar2,0x44,0);
            if (__dest != (void *)0x0) {
              local_30 = 0;
              iVar2 = FUN_0003bf20(param_1,0,0,0,&local_30,__dest,0,0);
              if (iVar2 != 0) {
                memcpy(__dest,param_2,0x44);
                param_2[7] = iVar2;
                local_28 = 0;
                uStack_24 = 0;
                uVar6 = FUN_0001dae8(uVar6,0xa0,&local_28,0);
                uVar6 = FUN_0002e494(*param_1,0,uVar6);
                param_2[8] = 0;
                *(undefined1 *)(param_2 + 1) = 0x77;
                uVar5 = param_2[2];
                *param_2 = uVar6;
                *(undefined4 *)((int)__dest + 0x24) = 0;
                *(undefined4 *)((int)__dest + 0x28) = 0;
                *(undefined4 *)((int)__dest + 0x2c) = 0;
                param_2[0xc] = 0;
                iVar2 = *(int *)((int)__dest + 0x30);
                param_2[0xd] = 0;
                param_2[0x10] = 0;
                param_2[2] = uVar5 & 0xfffffeff | 0x10000;
                *(void **)(iVar2 + 0x34) = __dest;
                *(undefined4 *)((int)__dest + 0x38) = 0;
                *(undefined4 *)((int)__dest + 0x3c) = 0;
                return 0;
              }
            }
            return 2;
          }
        } while (iVar2 != -1);
        return 0;
      }
      puVar4 = (undefined4 *)puVar4[0xc];
    } while (puVar4 != (undefined4 *)0x0);
  }
  return 0;
}
