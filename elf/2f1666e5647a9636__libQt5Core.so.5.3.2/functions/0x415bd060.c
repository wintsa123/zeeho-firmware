// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、FUN_414e5194、FUN_415bd84c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415bd060
// 地址：0x415bd060
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_415bd060(QByteArray *param_1,uint param_2,int param_3,uint *param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  undefined1 *puVar5;
  uint local_2c;
  uint local_28;
  uint local_24;

  iVar2 = param_3 * 4;
  if ((param_4 == (uint *)0x0) || (-1 < (int)(*param_4 << 0x1f))) {
    iVar2 = iVar2 + 4;
  }
  if (param_5 == 0) {
    param_5 = 2;
  }
  QByteArray::QByteArray(param_1,iVar2,0);
  FUN_414e5194(param_1);
  iVar4 = *(int *)param_1;
  iVar2 = *(int *)(iVar4 + 0xc);
  puVar5 = (undefined1 *)(iVar4 + iVar2);
  if ((param_4 == (uint *)0x0) || (-1 < (int)(*param_4 << 0x1f))) {
    if (param_5 == 1) {
      *(undefined1 *)(iVar4 + iVar2) = 0;
      uVar3 = 0xff;
      puVar5[1] = 0;
      puVar5[2] = 0xfe;
    }
    else {
      *(undefined1 *)(iVar4 + iVar2) = 0xff;
      puVar5[1] = 0xfe;
      uVar3 = 0;
      puVar5[2] = 0;
    }
    puVar5[3] = uVar3;
    puVar5 = puVar5 + 4;
  }
  local_24 = param_2 + param_3 * 2;
  local_2c = param_2;
  local_28 = param_2;
  if (param_5 == 1) {
    while( true ) {
      if (local_24 <= local_28) break;
      uVar1 = FUN_415bd84c(&local_2c,0xfffd);
      puVar5[3] = (char)uVar1;
      *puVar5 = (char)((uint)uVar1 >> 0x18);
      puVar5[1] = (char)((uint)uVar1 >> 0x10);
      puVar5[2] = (char)((uint)uVar1 >> 8);
      puVar5 = puVar5 + 4;
    }
  }
  else {
    while( true ) {
      if (local_24 <= local_28) break;
      uVar1 = FUN_415bd84c(&local_2c,0xfffd);
      *puVar5 = (char)uVar1;
      puVar5[1] = (char)((uint)uVar1 >> 8);
      puVar5[2] = (char)((uint)uVar1 >> 0x10);
      puVar5[3] = (char)((uint)uVar1 >> 0x18);
      puVar5 = puVar5 + 4;
    }
  }
  if (param_4 != (uint *)0x0) {
    param_4[1] = 0;
    *param_4 = *param_4 | 1;
  }
  return param_1;
}
