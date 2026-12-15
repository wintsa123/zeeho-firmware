// 功能：实现 sqlite3_randomness：处理相关业务逻辑；调用 sqlite3_initialize、sqlite3_mutex_enter、sqlite3_mutex_leave、sqlite3_vfs_find，操作全局量 DAT_000992fc、DAT_00099348，根据条件分支处理，包含循环遍历。
// 名称：sqlite3_randomness
// 地址：0x3f980
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_randomness(int param_1,undefined1 *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  char *pcVar8;
  char cStack_121;
  char local_120 [256];

  iVar3 = sqlite3_initialize();
  if (iVar3 == 0) {
    uVar4 = 0;
    if (DAT_000992fc != 0) {
      uVar4 = (*DAT_00099348)(5);
    }
    sqlite3_mutex_enter(uVar4);
    iVar3 = 0;
    if (param_2 != (undefined1 *)0x0) {
      iVar3 = param_1;
    }
    if ((param_2 == (undefined1 *)0x0 || param_1 == 0) || iVar3 < 0) {
      DAT_0009a378 = 0;
      sqlite3_mutex_leave(uVar4);
      return;
    }
    if (DAT_0009a378 == 0) {
      DAT_0009a37a = DAT_0009a378;
      DAT_0009a379 = DAT_0009a378;
      iVar3 = sqlite3_vfs_find();
      (**(code **)(iVar3 + 0x38))(iVar3,0x100,local_120);
      pcVar5 = (char *)&DAT_0009a37a;
      puVar6 = &DAT_0009a37a;
      iVar3 = 0;
      do {
        puVar6 = puVar6 + 1;
        *puVar6 = (char)iVar3;
        iVar3 = iVar3 + 1;
      } while (iVar3 != 0x100);
      pcVar8 = &cStack_121;
      do {
        pcVar5 = pcVar5 + 1;
        pcVar8 = pcVar8 + 1;
        DAT_0009a37a = *pcVar8 + *pcVar5 + DAT_0009a37a;
        cVar1 = (&DAT_0009a37b)[DAT_0009a37a];
        (&DAT_0009a37b)[DAT_0009a37a] = *pcVar5;
        *pcVar5 = cVar1;
      } while (pcVar5 != (char *)0x9a47a);
      DAT_0009a378 = 1;
    }
    puVar6 = param_2;
    do {
      uVar2 = (uint)(puVar6 + ((uint)(byte)(DAT_0009a379 + 1) - (int)param_2)) & 0xff;
      cVar1 = (&DAT_0009a37b)[uVar2];
      DAT_0009a37a = cVar1 + DAT_0009a37a;
      (&DAT_0009a37b)[uVar2] = (&DAT_0009a37b)[DAT_0009a37a];
      (&DAT_0009a37b)[DAT_0009a37a] = cVar1;
      puVar7 = puVar6 + 1;
      *puVar6 = (&DAT_0009a37b)[(byte)(cVar1 + (&DAT_0009a37b)[uVar2])];
      puVar6 = puVar7;
    } while (puVar7 != param_2 + param_1);
    DAT_0009a379 = (char)param_1 + -1 + DAT_0009a379 + 1;
    sqlite3_mutex_leave(uVar4);
  }
  return;
}
