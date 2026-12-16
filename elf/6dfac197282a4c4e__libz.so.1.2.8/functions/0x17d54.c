// 功能：实现 gzgets：处理相关业务逻辑；调用 FUN_00017ae4、FUN_00017a7c、memchr、memcpy、CARRY4，操作全局量 LAB_00017d96，根据条件分支处理，包含循环遍历。
// 名称：gzgets
// 地址：0x17d54
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined1 * gzgets(uint *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  uint __n;
  uint uVar4;
  undefined1 *__dest;
  undefined1 *puVar5;
  void *__s;

  if (((((param_1 != (uint *)0x0) && (param_2 != (undefined1 *)0x0)) && (0 < param_3)) &&
      (param_1[4] == 0x1c4f)) && ((param_1[0x17] == 0 || (param_1[0x17] == 0xfffffffb)))) {
    if (param_1[0x16] != 0) {
      param_1[0x16] = 0;
      iVar1 = FUN_00017ae4(param_1,param_2,param_1[0x14],param_1[0x15]);
      if (iVar1 == -1) {
        return (undefined1 *)0x0;
      }
    }
    uVar4 = param_3 - 1;
    if (uVar4 != 0) {
      __dest = param_2;
      while( true ) {
        if ((*param_1 == 0) && (iVar1 = FUN_00017a7c(param_1), iVar1 == -1)) {
          return (undefined1 *)0x0;
        }
        __n = *param_1;
        if (__n == 0) break;
        __s = (void *)param_1[1];
        if (uVar4 <= __n) {
          __n = uVar4;
        }
        pvVar2 = memchr(__s,10,__n);
        if (pvVar2 != (void *)0x0) {
          __n = (int)pvVar2 + (1 - (int)__s);
        }
        puVar5 = __dest + __n;
        memcpy(__dest,__s,__n);
        *param_1 = *param_1 - __n;
        param_1[1] = param_1[1] + __n;
        uVar3 = param_1[2];
        uVar4 = uVar4 - __n;
        param_1[2] = uVar3 + __n;
        param_1[3] = param_1[3] + (uint)CARRY4(uVar3,__n);
        if ((uVar4 == 0) || (__dest = puVar5, pvVar2 != (void *)0x0)) goto LAB_00017d96;
      }
      param_1[0x11] = 1;
      puVar5 = __dest;
LAB_00017d96:
      if (puVar5 != param_2) {
        *puVar5 = 0;
        return param_2;
      }
    }
  }
  return (undefined1 *)0x0;
}
