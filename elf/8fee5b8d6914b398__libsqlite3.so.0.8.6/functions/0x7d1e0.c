// 功能：实现 sqlite3_open16：初始化、分配或创建对象并建立所需关联；调用 sqlite3_initialize、FUN_0001d698、FUN_0002bce4、FUN_0002fb8c、FUN_0007caec，操作全局量 UNK_00087a4c，根据条件分支处理，读写参数对象字段。
// 名称：sqlite3_open16
// 地址：0x7d1e0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint sqlite3_open16(undefined *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;

  *param_2 = 0;
  uVar4 = sqlite3_initialize();
  uVar3 = (uint)uVar4;
  if (uVar3 == 0) {
    if (param_1 == (undefined *)0x0) {
      param_1 = &UNK_00087a4c;
    }
    iVar1 = FUN_0001d698(0,(int)((ulonglong)uVar4 >> 0x20),0x28,0);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined2 *)(iVar1 + 8) = 1;
      FUN_0002bce4(iVar1,param_1,0xffffffff,2,0);
    }
    iVar2 = FUN_0002fb8c(iVar1,1);
    uVar3 = 7;
    if (iVar2 != 0) {
      uVar3 = FUN_0007caec(iVar2,param_2,6,0);
      if (uVar3 == 0) {
        uVar3 = 0;
        if (-1 < (int)((uint)*(ushort *)(*(int *)(*(int *)(*param_2 + 0x10) + 0xc) + 0x4e) << 0x1f))
        {
          *(undefined1 *)(*param_2 + 0x42) = 2;
          *(undefined1 *)(*(int *)(*(int *)(*param_2 + 0x10) + 0xc) + 0x4d) = 2;
        }
      }
      else {
        uVar3 = uVar3 & 0xff;
      }
    }
    FUN_00027000(iVar1);
  }
  return uVar3;
}
