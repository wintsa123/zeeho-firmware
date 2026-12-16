// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004d100、FUN_0004d054，操作全局量 LAB_0004d19e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004d150
// 地址：0x4d150
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004d150(undefined4 *param_1,byte *param_2)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  byte *local_1c [2];

  local_1c[0] = (byte *)*param_1;
  if (local_1c[0] < param_2) {
    iVar4 = 0;
    do {
      bVar1 = *local_1c[0];
      if (bVar1 == 0x3c) {
        lVar5 = FUN_0004d100(local_1c);
        bVar2 = (int)lVar5 == 0;
      }
      else if (bVar1 < 0x3d) {
        if (bVar1 == 0x25) {
          if (local_1c[0] < param_2) {
            do {
              local_1c[0] = local_1c[0] + 1;
              if (param_2 == local_1c[0]) break;
            } while (*local_1c[0] != 10 && *local_1c[0] != 0xd);
          }
          bVar2 = true;
          lVar5 = ZEXT48(param_2) << 0x20;
        }
        else {
          if (bVar1 != 0x28) goto LAB_0004d19e;
          lVar5 = FUN_0004d054(local_1c);
          bVar2 = (int)lVar5 == 0;
        }
      }
      else {
        if (bVar1 == 0x7b) {
          iVar4 = iVar4 + 1;
        }
        else if ((bVar1 == 0x7d) && (iVar4 = iVar4 + -1, iVar4 == 0)) {
          *param_1 = local_1c[0] + 1;
          return 0;
        }
LAB_0004d19e:
        bVar2 = true;
        lVar5 = ZEXT48(param_2) << 0x20;
      }
      param_2 = (byte *)((ulonglong)lVar5 >> 0x20);
      uVar3 = (undefined4)lVar5;
      local_1c[0] = local_1c[0] + 1;
      if (param_2 <= local_1c[0]) {
        bVar2 = false;
      }
    } while (bVar2);
    if (iVar4 != 0) {
      uVar3 = 3;
    }
  }
  else {
    uVar3 = 0;
  }
  *param_1 = local_1c[0];
  return uVar3;
}
