// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 LAB_000660f4、LAB_00066110，根据条件分支处理，包含循环遍历。
// 名称：FUN_000660a4
// 地址：0x660a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000660a4(size_t *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  void *__src;
  byte *pbVar2;
  size_t __n;
  uint uVar3;
  byte bVar4;
  int iVar5;
  undefined1 *__dest;
  undefined1 *puVar6;

  iVar5 = 0;
  if (param_1 != (size_t *)0x0) {
    __n = *param_1;
    if ((int)__n < 1) {
      iVar5 = __n + 1;
      if (param_2 != (undefined4 *)0x0) {
        __dest = (undefined1 *)*param_2 + 1;
        *(undefined1 *)*param_2 = 0;
LAB_000660f4:
        *param_2 = __dest;
        return iVar5;
      }
    }
    else {
      if ((int)(param_1[3] << 0x1c) < 0) {
        uVar3 = param_1[3] & 7;
        iVar5 = __n + 1;
        if (param_2 == (undefined4 *)0x0) {
          return iVar5;
        }
        __dest = (undefined1 *)*param_2 + 1;
        *(undefined1 *)*param_2 = (char)uVar3;
        bVar4 = (byte)(0xff << uVar3);
        __src = (void *)param_1[2];
      }
      else {
        pbVar2 = (byte *)(param_1[2] + __n);
        do {
          pbVar2 = pbVar2 + -1;
          uVar3 = (uint)*pbVar2;
          if (uVar3 != 0) {
            iVar5 = __n + 1;
            goto LAB_00066110;
          }
          __n = __n - 1;
        } while (__n != 0);
        uVar3 = (uint)*(byte *)(param_1[2] - 1);
        iVar5 = 1;
LAB_00066110:
        if ((int)(uVar3 << 0x1f) < 0) {
          bVar4 = 0xff;
          uVar1 = 0;
        }
        else if ((int)(uVar3 << 0x1e) < 0) {
          bVar4 = 0xfe;
          uVar1 = 1;
        }
        else if ((int)(uVar3 << 0x1d) < 0) {
          bVar4 = 0xfc;
          uVar1 = 2;
        }
        else if ((int)(uVar3 << 0x1c) < 0) {
          bVar4 = 0xf8;
          uVar1 = 3;
        }
        else if ((int)(uVar3 << 0x1b) < 0) {
          bVar4 = 0xf0;
          uVar1 = 4;
        }
        else if ((int)(uVar3 << 0x1a) < 0) {
          bVar4 = 0xe0;
          uVar1 = 5;
        }
        else if ((uVar3 & 0x40) == 0) {
          if ((char)uVar3 < '\0') {
            bVar4 = 0x80;
            uVar1 = 7;
          }
          else {
            bVar4 = 0xff;
            uVar1 = 0;
          }
        }
        else {
          bVar4 = 0xc0;
          uVar1 = 6;
        }
        if (param_2 == (undefined4 *)0x0) {
          return iVar5;
        }
        __dest = (undefined1 *)*param_2 + 1;
        *(undefined1 *)*param_2 = uVar1;
        if (__n == 0) goto LAB_000660f4;
        __src = (void *)param_1[2];
      }
      puVar6 = __dest + __n;
      memcpy(__dest,__src,__n);
      puVar6[-1] = bVar4 & puVar6[-1];
      *param_2 = puVar6;
    }
  }
  return iVar5;
}
