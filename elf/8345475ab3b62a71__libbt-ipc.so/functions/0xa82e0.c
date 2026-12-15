// 功能：BW2231 内嵌 QCA 补丁 0x1fb6c，记录对象编号和输入状态，按 0x5b、0x5e 等类型分派，更新输出标志并按条件提交 0x10000 事件。
// 名称：FUN_000a82e0
// 地址：0xa82e0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x1fb6c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_000a82e0(int param_1,int param_2,int param_3,undefined1 *param_4)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  ushort uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;

  iVar9 = *(int *)(*(int *)(param_1 + 0x10) + 0x38);
  func_0x00027238(_DAT_0001fe88,0x78,0x1fe60,*(undefined1 *)(param_1 + 0xad),
                  *(undefined1 *)(iVar9 + 0x45),param_2);
  if ((int)((uint)*(ushort *)(_DAT_0001fe8c + 8) << 0x1e) < 0) {
    (*(code *)*_DAT_0001fe90)(3,2,_DAT_0001fe88);
  }
  param_4[1] = 0;
  pcVar5 = _DAT_0001fe40;
  if (((((param_2 == 0x5b) || (param_2 == 0x5e)) && (*(char *)(param_1 + 0x84) == '\t')) &&
      (*(char *)(_DAT_0001fe5c + 0xb) == '\t')) &&
     (((*(char *)(*(int *)(param_1 + 0xc) + 0xed) != '\0' &&
       (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x110) + 0x10) != 0)) ||
      (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x110) + 8) != 0)))) {
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 0x45) = 0;
    param_4[1] = 2;
    *param_4 = 0x23;
    return 0x23;
  }
  uVar10 = 0;
  if (*(char *)(*(int *)(param_1 + 0xc) + 0xed) != '\0') {
    cVar1 = *(char *)(iVar9 + 0x45);
    if (cVar1 == '\0') {
      if (param_2 == 0x81) {
        bVar2 = *(byte *)(param_3 + 6);
        iVar9 = *(int *)(*(int *)(param_1 + 0x10) + 0x38);
        uVar4 = *(ushort *)(iVar9 + 4);
        if ((uVar4 & 1) != 0) {
          *(ushort *)(iVar9 + 4) = uVar4 & 0xfffe;
          (*(code *)*_DAT_0001fe94)(param_1,(uint)bVar2);
        }
        return (uint)bVar2;
      }
    }
    else if (cVar1 == '\b') {
      if (param_2 == 0x7f) {
        *_DAT_0001fe40 = '\x01';
        goto LAB_00020000;
      }
    }
    else if ((cVar1 == '\x06') && (param_2 == 0x81)) {
      if (*_DAT_0001fe40 == '\x01') {
        uVar3 = *(undefined1 *)(param_3 + 6);
        iVar9 = *(int *)(*(int *)(param_1 + 0x10) + 0x38);
        uVar4 = *(ushort *)(iVar9 + 4);
        if ((uVar4 & 1) != 0) {
          *(ushort *)(iVar9 + 4) = uVar4 & 0xfffe;
          (*(code *)*_DAT_0001fe94)(param_1,uVar3);
        }
      }
      *pcVar5 = '\0';
      goto LAB_00020000;
    }
  }
  if (param_2 == 0x6e) {
    if (*(char *)(iVar9 + 0x45) == '\0') goto LAB_0001fca2;
  }
  else {
    if (param_2 == 0x6f) {
      if (*(char *)(iVar9 + 0x45) != '\x03') goto LAB_00020000;
LAB_0001fca2:
      iVar7 = *(int *)(*(int *)(param_1 + 0x10) + 0x110);
      *(byte *)(iVar7 + 0x24) = *(byte *)(iVar7 + 0x24) | 0x20;
    }
    if (param_2 == 0x78) {
      uVar10 = (*(code *)*_DAT_0001fe98)(param_1,param_3);
      goto LAB_0001ff96;
    }
    if (param_2 == 0x71) {
      if (*(char *)(iVar9 + 0x45) == '\x04') goto LAB_00020000;
      iVar7 = (*(code *)*_DAT_0001fe9c)(param_1);
      if (iVar7 == 0) {
        uVar10 = (*(code *)*_DAT_0001fea4)(param_1,param_3,1,0);
      }
      else {
        uVar10 = (*(code *)*_DAT_0001fea0)(0x71,*(undefined4 *)(param_1 + 0x10),param_3);
      }
      goto LAB_0001ff96;
    }
    if (param_2 == 0x5b) {
      if (*(char *)(iVar9 + 0x45) == '\0') goto LAB_00020000;
      uVar10 = (*(code *)*_DAT_0001fea0)(0x5b,*(undefined4 *)(param_1 + 0x10),param_3);
      goto LAB_0001ff96;
    }
    if (param_2 == 0x7b) {
      if ((**(byte **)(*(int *)(*(int *)(param_1 + 0x10) + 0x110) + 0x30) & 1) != 0) {
        iVar7 = (*(code *)*_DAT_0001fea8)(*(int *)(param_1 + 0x10),param_3);
        uVar10 = (*(code *)*_DAT_0001feac)(param_1,param_3);
        if (iVar7 == 1) {
          (*(code *)*_DAT_0001feb0)(param_1,uVar10);
        }
      }
      goto LAB_0001ff96;
    }
    if (param_2 != 0x6e) {
      if (param_2 == 0x6c) {
        if (*(char *)(iVar9 + 0x45) == '\x06') {
          (*(code *)*_DAT_0001feb8)(0x53,*(undefined1 *)(param_1 + 0xad));
          *(byte *)(_DAT_0001febc + (uint)*(byte *)(param_1 + 0xad)) =
               *(byte *)(_DAT_0001febc + (uint)*(byte *)(param_1 + 0xad)) | 2;
          puVar6 = _DAT_0001fec0;
          if (*(char *)(*(int *)(param_1 + 0xc) + 0xed) == '\0') {
            iVar7 = *(int *)(*(int *)(param_1 + 0x10) + 0x110);
            *(byte *)(iVar7 + 0x2c) = *(byte *)(iVar7 + 0x2c) & 0xfd;
            iVar7 = *(int *)(*(int *)(param_1 + 0x10) + 0x110);
            uVar10 = (*(code *)*puVar6)(param_1,param_3,
                                        *(short *)(iVar7 + 0x14) +
                                        *(short *)(*(int *)(iVar7 + 0xc) + 0x1c) * 6 + 6,4);
            if (uVar10 == 0) {
              (*(code *)*_DAT_0001fec4)
                        (*(int *)(param_1 + 0x10),
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x110) + 0x10));
              iVar8 = *(int *)(*(int *)(param_1 + 0x10) + 0x110);
              iVar7 = *(int *)(iVar8 + 0x10);
              (*(code *)*_DAT_0001fec8)
                        (0x53,*(undefined1 *)(param_1 + 0xad),
                         *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x78) + 0x34) *
                         (*(ushort *)(*(int *)(iVar8 + 0xc) + 0x1c) + 1) * 8 +
                         ((uint)*(byte *)(iVar7 + 0x26) + (uint)*(ushort *)(iVar7 + 0x16)) * 2,1,0);
              *(undefined1 *)(iVar9 + 0x45) = 1;
            }
          }
          else {
            *(undefined1 *)(iVar9 + 0x45) = 0;
            uVar10 = 0x1a;
            iVar7 = *(int *)(*(int *)(param_1 + 0x10) + 0x38);
            uVar4 = *(ushort *)(iVar7 + 4);
            if ((uVar4 & 1) != 0) {
              *(ushort *)(iVar7 + 4) = uVar4 & 0xfffe;
              (*(code *)*_DAT_0001fe94)(param_1,0x1a);
            }
          }
          goto LAB_0001ff96;
        }
      }
      else if ((((param_2 == 0x5a) && (*(char *)(iVar9 + 0x45) == '\0')) &&
               ((int)((uint)*(ushort *)(param_1 + 0x78) << 0x1e) < 0)) &&
              ((*(int *)(param_1 + 0x68) != 0 &&
               (-1 < (int)((uint)*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + 0x110) + 0x24) <<
                          0x1b))))) {
        iVar7 = FUN_000a8fda(param_1);
        iVar8 = ((*(int *)(*(int *)(param_1 + 0x68) + 0x44) +
                 (uint)*(ushort *)(*(int *)(param_1 + 0x68) + 0x40) * 0x20) - iVar7) + 0x10000000;
        iVar7 = (*(code *)*_DAT_00020288)();
        if (((iVar7 + (*(ushort *)
                        (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x110) + 0xc) + 0x1c) + 1) *
                      0xc * *(int *)(param_1 + 0x34)) - iVar8 & 0xfffffff) <= _DAT_0002028c) {
          if (((int)((uint)*(ushort *)(param_1 + 0x78) << 0x11) < 0) ||
             ((int)((uint)*(ushort *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 4) << 0x1d) < 0))
          {
            uVar10 = (*(code *)*_DAT_0002029c)(param_1,0);
            if ((uVar10 != 0) || (iVar7 = (*(code *)*_DAT_00020294)(param_1), iVar7 != 0))
            goto LAB_0001ff96;
            *(undefined1 *)(iVar9 + 0x45) = 5;
          }
          else {
            uVar10 = (*(code *)*_DAT_00020290)(param_1,0,iVar9 + 0x45);
            if ((uVar10 != 0) || (iVar7 = (*(code *)*_DAT_00020294)(param_1), iVar7 != 0))
            goto LAB_0001ff96;
          }
          uVar10 = (*(code *)*_DAT_00020298)(0x5a,*(undefined4 *)(param_1 + 0x10),param_3);
          goto LAB_0001ff96;
        }
      }
LAB_00020000:
      uVar10 = func_0x00027640(param_1,param_2,param_3,param_4);
      return uVar10;
    }
  }
  uVar10 = (*(code *)*_DAT_0001feb4)(param_1,param_3);
LAB_0001ff96:
  (*(code *)*_DAT_000202a0)(0x1d2);
  *param_4 = (char)uVar10;
  if (*(char *)(iVar9 + 0x45) == '\0') {
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x110) + 0x28) != 0) {
      (*(code *)*_DAT_000202a4)();
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x110) + 0x28) = 0;
      if (*(char *)(iVar9 + 0x45) != '\0') {
        return uVar10;
      }
    }
    iVar9 = (*(code *)*_DAT_00020294)(param_1);
    if ((iVar9 == 0) && (*_DAT_000202a8 != 0)) {
      (*(code *)*_DAT_000202b0)(*_DAT_000202ac,0x10000);
    }
  }
  return uVar10;
}
