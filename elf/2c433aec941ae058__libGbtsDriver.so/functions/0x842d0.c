// 功能：bcm43455 补丁 0xd0710，在 0x660da 的两次调用间遍历链表，按候选节点的字节字段和查询结果筛选对象，比较后更新待处理记录指针。
// 名称：FUN_000842d0
// 地址：0x842d0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm43455 补丁 0xd0710。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000842d0(void)

{
  bool bVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;

  func_0x000660da(4,8);
  puVar11 = _DAT_000d0a28;
  piVar2 = _DAT_000d0a1c;
  puVar7 = (undefined4 *)0x0;
  puVar8 = (undefined4 *)0x0;
  uVar12 = (*_DAT_000d0a24 & 0x7f) >> 4;
  for (puVar10 = (undefined4 *)*_DAT_000d0a28; puVar10 != puVar11; puVar10 = (undefined4 *)*puVar10)
  {
    puVar9 = puVar10 + -1;
    if ((((undefined4 *)*piVar2 != puVar9) && (iVar4 = func_0x000615e0(puVar9), iVar4 == 0)) &&
       (iVar4 = func_0x000612a0(puVar9), iVar4 == 0)) {
      if (puVar7 != (undefined4 *)0x0) {
        if (*(byte *)((int)puVar10 + 0xe) <= *(byte *)((int)puVar7 + 0x12)) {
          if ((*(byte *)((int)puVar10 + 10) == uVar12) &&
             ((puVar8 == (undefined4 *)0x0 ||
              (*(byte *)((int)puVar8 + 0x12) < *(byte *)((int)puVar10 + 0xe))))) {
            puVar8 = puVar9;
          }
          goto LAB_000d077c;
        }
        if ((*(byte *)((int)puVar7 + 0xe) == uVar12) &&
           ((puVar8 == (undefined4 *)0x0 ||
            (*(byte *)((int)puVar8 + 0x12) < *(byte *)((int)puVar7 + 0x12))))) {
          puVar8 = puVar7;
        }
      }
      puVar7 = puVar9;
    }
LAB_000d077c:
  }
  if (puVar7 == (undefined4 *)0x0) {
    piVar2[1] = 0;
  }
  else {
    if (*(byte *)((int)puVar7 + 0xe) != uVar12) {
      puVar11 = (undefined4 *)0x0;
      iVar4 = *piVar2;
      bVar1 = false;
      if (((iVar4 != 0) && (*(char *)(iVar4 + 0x13) == '\x03')) &&
         (*(byte *)((int)puVar7 + 0x12) < *(byte *)(iVar4 + 0x12))) {
        uVar6 = func_0x0005fba2(*(undefined1 *)(iVar4 + 0xe));
        uVar5 = func_0x0005f7a4(*(undefined4 *)(iVar4 + 0x18),*(undefined2 *)(iVar4 + 0x1e));
        uVar12 = func_0x0005fab2(uVar5,uVar6);
        if (uVar12 < 7) {
          puVar11 = (undefined4 *)*piVar2;
          bVar1 = true;
        }
      }
      iVar4 = func_0x000496fa(_DAT_000d0a2c);
      if (iVar4 == 0) {
        for (puVar10 = (undefined4 *)*_DAT_000d0a2c; puVar10 != _DAT_000d0a2c;
            puVar10 = (undefined4 *)*puVar10) {
          if (*(byte *)((int)puVar7 + 0x12) < *(byte *)((int)puVar10 + 0xe)) {
            if (puVar11 != (undefined4 *)0x0) goto LAB_000d082e;
            puVar11 = puVar10 + -1;
          }
        }
      }
      if (puVar11 != (undefined4 *)0x0) {
        puVar10 = puVar11 + 6;
        if (bVar1) {
          uVar6 = func_0x0005f7a4(*puVar10,*(undefined2 *)((int)puVar11 + 0x1e));
          *puVar10 = uVar6;
        }
        cVar3 = func_0x0005dcd8(puVar7,puVar11,1);
        if (bVar1) {
          uVar6 = func_0x0005fab2(*puVar10,*(undefined2 *)((int)puVar11 + 0x1e));
          *puVar10 = uVar6;
        }
        if (cVar3 == '\0') {
LAB_000d082e:
          piVar2[1] = (int)puVar8;
          goto LAB_000d0832;
        }
      }
    }
    piVar2[1] = (int)puVar7;
  }
LAB_000d0832:
  func_0x000660da(5,8);
  return;
}
