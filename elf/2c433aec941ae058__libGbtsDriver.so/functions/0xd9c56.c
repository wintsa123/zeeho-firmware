// 功能：QCA6574 补丁 0x19fda，按第二参数分派厂商消息，0x73 分支从输入 +3 和 +5 取值查询记录，部分路径按四项表分派并提交响应。
// 名称：FUN_000d9c56
// 地址：0xd9c56
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6574 补丁 0x19fda 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000d9c56(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  byte bVar5;
  undefined1 uVar6;
  code *pcVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined4 uVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;

  iVar4 = _DAT_0001a320;
  puVar3 = _DAT_0001a2e8;
  puVar2 = _DAT_0001a2e0;
  puVar1 = _DAT_0001a2dc;
  pbVar11 = _DAT_0001a1f4;
  iVar9 = _DAT_0001a1e8;
  uStack_20 = _DAT_0001a1f8;
  iStack_1c = param_1;
  iStack_18 = param_2;
  if (param_2 != 0x6b) {
    if (0x6b < param_2) {
      if (param_2 != 0x72) {
        if (param_2 == 0x73) {
          uStack_20 = CONCAT22((short)((uint)_DAT_0001a1f8 >> 0x10),*(undefined2 *)(param_1 + 3));
          iVar9 = FUN_000d9ac4(*(undefined2 *)(param_1 + 3),*(undefined1 *)(param_1 + 5));
          if (iVar9 == 0) {
            (*(code *)*puVar3)(0xc,_DAT_0001a728);
            (*(code *)*puVar1)(param_1);
          }
          else {
            (*(code *)*puVar3)(0);
            (*(code *)*puVar1)(param_1);
          }
          return 1;
        }
        if (param_2 == 0x75) {
          FUN_000dc720(param_1 + 3,param_1 + 7);
          (*(code *)*puVar3)(0,_DAT_0001a328);
          return 0;
        }
        if (param_2 == 0x13f) {
          return 0;
        }
        goto LAB_0001a090;
      }
      if (*(int *)(_DAT_0001a1e8 + 0x3c) << 0x10 < 0) {
        uStack_20 = 0;
        (*(code *)*_DAT_0001a1e4)(0xff,4,&uStack_20);
        if (uStack_20 != 0) {
          *(undefined1 *)(uStack_20 + 2) = 0x92;
          *(undefined1 *)(uStack_20 + 3) = 8;
          *(undefined1 *)(uStack_20 + 4) = 0xff;
          *(bool *)(uStack_20 + 5) =
               (*(uint *)(iVar9 + 0x3c) & 0x7fff) >> 0xe != (uint)*_DAT_0001a1ec;
          (*(code *)*_DAT_0001a720)();
        }
      }
      (*(code *)*puVar3)(0,_DAT_0001a724);
      goto LAB_0001a0b4;
    }
    if (param_2 != 0xc) {
      pcVar7 = (code *)*_DAT_0001a2e4;
      if (param_2 == 0x1d) {
        iVar9 = (*pcVar7)();
        puVar3 = _DAT_0001a2f4;
        pbVar11 = _DAT_0001a2ec;
        if (iVar9 == 0) {
          bVar5 = *_DAT_0001a2ec & 0xfe;
        }
        else {
          bVar5 = *_DAT_0001a2ec | 1;
        }
        *_DAT_0001a2ec = bVar5;
        puVar8 = (undefined1 *)(*(code *)*puVar3)(_DAT_0001a2f0,0);
        if (puVar8 == (undefined1 *)0x0) {
          (*(code *)*puVar2)(0,0x11f);
          pcVar7 = (code *)func_0x000258d8();
          goto LAB_0001a08a;
        }
        *puVar8 = 0xff;
        puVar8[1] = 3;
        puVar8[2] = 0x1b;
        uVar12 = 0;
        do {
          uVar13 = uVar12 + 1 & 0xff;
          puVar8[uVar12 + 3] = pbVar11[uVar12];
          uVar12 = uVar13;
        } while (uVar13 < 2);
        (*(code *)*_DAT_0001a2f8)(puVar8,uStack_20);
        if ((*_DAT_0001a2fc == 0) ||
           (pcVar7 = *(code **)(*_DAT_0001a2fc + 0xc), pcVar7 == (code *)0x0)) goto LAB_0001a0b4;
      }
      else {
        if (param_2 == 0x1f) {
LAB_0001a08a:
          iVar9 = (*pcVar7)();
          if (iVar9 != 0) {
LAB_0001a090:
            uVar10 = func_0x000258e4(param_1,iStack_18);
            return uVar10;
          }
          iVar9 = (**(code **)pbVar11)(2,_DAT_0001a300,0x11);
          if (iVar9 != 0) {
            *(undefined1 *)(iVar9 + 6) = *(undefined1 *)(param_1 + 3);
            (*(code *)*_DAT_0001a1f0)();
          }
          goto LAB_0001a0b4;
        }
        if (param_2 != 0x34) goto LAB_0001a090;
        uVar12 = *(uint *)(_DAT_0001a304 + 8);
        *(uint *)(_DAT_0001a304 + 8) = uVar12 & ~(_DAT_0001a304 << 7);
        iVar9 = _DAT_0001a308;
        uVar13 = *(uint *)(_DAT_0001a308 + 0x28);
        *(uint *)(_DAT_0001a308 + 0x28) = uVar13 & 0xffff87ff;
        *(uint *)(iVar9 + 0x28) = *(uint *)(iVar9 + 0x28) | 0x7800;
        iVar9 = _DAT_0001a30c;
        *(uint *)(_DAT_0001a30c + 0x1c) = *(uint *)(_DAT_0001a30c + 0x1c) | 1;
        *(uint *)(iVar9 + 4) = *(uint *)(iVar9 + 4) | 1;
        (*_DAT_0001a318)(_DAT_0001a314 * (uint)*_DAT_0001a310 + -2);
        *(uint *)(_DAT_0001a30c + 4) = *(uint *)(_DAT_0001a30c + 4) & 0xfffffffe;
        *(uint *)(_DAT_0001a304 + 8) = uVar12;
        *(uint *)(_DAT_0001a308 + 0x28) = uVar13;
        pcVar7 = (code *)*_DAT_0001a31c;
      }
      (*pcVar7)(0);
LAB_0001a0b4:
      (*(code *)*puVar1)(param_1);
      return 1;
    }
    if (*(char *)(param_1 + 3) != '(') {
      uVar10 = func_0x000258e4(param_1);
      return uVar10;
    }
    *(undefined4 *)(_DAT_0001a320 + 0xc) = 0x5a;
    *(undefined4 *)(iVar4 + 0xc) = 0xa5;
    *(undefined4 *)(iVar4 + 0xc) = 0x96;
    *(undefined4 *)(iVar4 + 0xc) = 0x69;
    (*(code *)*puVar2)(0,0x184);
    func_0x000258d8();
  }
  if (*(char *)(param_1 + 3) == '\0') {
    uVar6 = 3;
  }
  else {
    uVar6 = 1;
    if (*(char *)(param_1 + 3) != '\x01') goto LAB_0001a16e;
  }
  FUN_000dc644(uVar6);
LAB_0001a16e:
  iVar9 = (**(code **)pbVar11)(1,_DAT_0001a324,0);
  if (iVar9 != 0) {
    (*(code *)*_DAT_0001a1fc)(iVar9,uStack_20);
    (*(code *)*_DAT_0001a204)(*_DAT_0001a200,0x100);
  }
  return 0;
}
