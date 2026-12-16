// 功能：实现 regulatory_hint_disconnect：清理、释放相关资源或注销对象；调用 FUN_00013854、FUN_00013d84、kfree、__local_bh_enable_ip，操作全局量 DAT_00035360、DAT_00035368，根据条件分支处理，包含循环遍历。
// 名称：regulatory_hint_disconnect
// 地址：0x155c4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void regulatory_hint_disconnect(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined1 auStack_98 [128];

  iVar1 = FUN_00013854(0x10);
  if (iVar1 == 0) {
    FUN_00013d84();
    return;
  }
  iVar1 = FUN_00013854(4);
  if (iVar1 == 0) {
    *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
    puVar4 = (undefined4 *)*DAT_00035360;
    puVar2 = DAT_00035360;
    if ((undefined4 **)DAT_00035360 != &DAT_00035360) {
      do {
        puVar3 = (undefined4 *)puVar2[1];
        puVar4[1] = puVar3;
        *puVar3 = puVar4;
        *puVar2 = 0x100;
        puVar2[1] = 0x200;
        kfree();
        bVar5 = (undefined4 **)puVar4 != &DAT_00035360;
        puVar2 = puVar4;
        puVar4 = (undefined4 *)*puVar4;
      } while (bVar5);
    }
    __local_bh_enable_ip(0x15620,0x200);
    puVar4 = (undefined4 *)*DAT_00035368;
    puVar2 = DAT_00035368;
    if ((undefined4 **)DAT_00035368 != &DAT_00035368) {
      do {
        puVar3 = (undefined4 *)puVar2[1];
        puVar4[1] = puVar3;
        *puVar3 = puVar4;
        *puVar2 = 0x100;
        puVar2[1] = 0x200;
        kfree();
        bVar5 = (undefined4 **)puVar4 != &DAT_00035368;
        puVar2 = puVar4;
        puVar4 = (undefined4 *)*puVar4;
      } while (bVar5);
    }
  }
  return;
}
