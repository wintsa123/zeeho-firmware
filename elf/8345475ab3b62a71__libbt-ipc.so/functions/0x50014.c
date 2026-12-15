// 功能：解析 vCard 参数中的 ENCODING 字段，识别8BIT 与 QUOTED-PRINTABLE 并返回编码类型。
// 名称：FUN_00050014
// 地址：0x50014
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00050014(undefined4 *param_1,int *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  void *__s1;
  uint uVar3;
  void *__s1_00;

  uVar2 = *param_3;
  if (9 < uVar2) {
    __s1 = (void *)*param_2;
    iVar1 = memcmp(__s1,"ENCODING=",9);
    if (iVar1 == 0) {
      uVar3 = uVar2 - 9;
      __s1_00 = (void *)((int)__s1 + 9);
      *param_2 = (int)__s1_00;
      *param_3 = uVar3;
      if (5 < uVar3) {
        iVar1 = memcmp(__s1_00,"8BIT:",5);
        if (iVar1 == 0) {
          *param_2 = (int)__s1 + 0xe;
          *param_3 = uVar2 - 0xe;
          *param_1 = 3;
          return;
        }
        if ((0x11 < uVar3) && (iVar1 = memcmp(__s1_00,"QUOTED-PRINTABLE:",0x11), iVar1 == 0)) {
          *param_2 = (int)__s1 + 0x1a;
          *param_3 = uVar2 - 0x1a;
          *param_1 = 1;
          return;
        }
      }
    }
  }
  *param_1 = 0;
  return;
}
