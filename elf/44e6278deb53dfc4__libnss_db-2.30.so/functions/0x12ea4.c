// 功能：实现 _nss_db_setnetgrent：处理相关业务逻辑；调用 FUN_0001393c、FUN_00013ab4、strlen、FUN_00013d44、FUN_000139ac，使用字符串 "/var/db/netgroup.db"，并访问全局量 LAB_00012f72，根据条件分支处理。
// 名称：_nss_db_setnetgrent
// 地址：0x12ea4
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

int _nss_db_setnetgrent(char *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  size_t __n;
  ushort **ppuVar4;
  uint extraout_r1;
  int extraout_r1_00;
  ushort *puVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  byte *__s;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int local_40;
  int local_30 [3];

  iVar2 = FUN_0001393c("/var/db/netgroup.db",local_30);
  if (iVar2 != 1) {
    return iVar2;
  }
  iVar2 = *(int *)(local_30[0] + 8);
  iVar9 = *(int *)(local_30[0] + 0x28);
  uVar3 = FUN_00013ab4(param_1);
  __n = strlen(param_1);
  uVar10 = *(uint *)(local_30[0] + 0x24);
  FUN_00013d44(uVar3,uVar10);
  FUN_00013d44(uVar3,uVar10 - 2);
  uVar11 = extraout_r1;
  do {
    iVar7 = *(int *)(iVar9 + local_30[0] + uVar11 * 4);
    if (iVar7 == -1) {
      local_40 = 0;
LAB_00012f72:
      FUN_000139ac(local_30);
      return local_40;
    }
    pcVar8 = (char *)(iVar7 + iVar2 + local_30[0]);
    iVar7 = strncmp(pcVar8,param_1,__n);
    if (iVar7 == 0) {
      ppuVar4 = __ctype_b_loc();
      puVar5 = *ppuVar4;
      if ((int)((uint)puVar5[(byte)pcVar8[__n]] << 0x1f) < 0) {
        uVar6 = (uint)(byte)pcVar8[__n + 1];
        __s = (byte *)(pcVar8 + __n + 1);
        uVar1 = puVar5[uVar6];
        while ((int)((uint)uVar1 << 0x1f) < 0) {
          __s = __s + 1;
          uVar6 = (uint)*__s;
          uVar1 = puVar5[uVar6];
        }
        if (uVar6 != 0) {
          pcVar8 = strdup((char *)__s);
          *(char **)(param_2 + 0x10) = pcVar8;
          if (pcVar8 == (char *)0x0) {
            local_40 = -2;
          }
          else {
            *(char **)(param_2 + 0x18) = pcVar8;
            local_40 = 1;
          }
          goto LAB_00012f72;
        }
      }
    }
    uVar11 = uVar11 + extraout_r1_00 + 1;
    if (uVar10 <= uVar11) {
      uVar11 = uVar11 - uVar10;
    }
  } while( true );
}
