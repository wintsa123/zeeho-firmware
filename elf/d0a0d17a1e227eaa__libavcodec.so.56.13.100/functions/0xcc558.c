// 功能：实现 avpriv_dv_frame_profile2：处理相关业务逻辑；操作全局量 LAB_000cc40c、DAT_005b1c14，根据条件分支处理，读写参数对象字段，使用常量 0x1e0、0x1c3、0x35324c53。
// 名称：avpriv_dv_frame_profile2
// 地址：0xcc558
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined * avpriv_dv_frame_profile2(uint param_1,undefined *param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  if (param_4 < 0x1e0) {
    return (undefined *)0x0;
  }
  bVar2 = *(byte *)(param_3 + 0x1c3);
  bVar1 = *(byte *)(param_3 + 3);
  uVar5 = bVar2 & 0x1f;
  uVar7 = (uint)(bVar1 >> 7);
  bVar3 = (bVar2 & 0x1f) == 0;
  uVar4 = param_1;
  if ((bVar3 & bVar1 >> 7) == 0) {
    if (param_1 != 0) {
      uVar4 = 1;
    }
    if (uVar5 == 0x1f) {
      uVar6 = uVar4 & 1;
    }
    else {
      uVar6 = 0;
    }
    if (uVar6 == 0) goto LAB_000cc40c;
    if (((*(int *)(param_1 + 0x34) == 0x35324c53) && (*(int *)(param_1 + 0x80) == 0x2d0)) &&
       (*(int *)(param_1 + 0x84) == 0x240)) {
      return &DAT_005b1c14;
    }
LAB_000cc4a4:
    if (uVar7 != 0) goto LAB_000cc444;
    if ((bVar2 & 0x1f) == 0) goto LAB_000cc4c2;
LAB_000cc4ac:
    if (uVar5 == 4) {
      uVar5 = 3;
      goto LAB_000cc4c2;
    }
    if (uVar7 == 0) {
      if (uVar5 != 0x14) {
        if (uVar5 == 0x18) {
          uVar5 = 7;
          goto LAB_000cc4c2;
        }
        goto LAB_000cc45e;
      }
      uVar5 = 5;
      goto LAB_000cc4c2;
    }
  }
  else {
    if ((*(byte *)(param_3 + 4) & 7) != 0) {
      return &DAT_005b1c14;
    }
    if (param_1 != 0) {
      uVar4 = 1;
    }
LAB_000cc40c:
    if ((bVar3 & uVar4) == 0) goto LAB_000cc4a4;
    if (((*(int *)(param_1 + 0x34) == 0x43564443 || *(int *)(param_1 + 0x34) == 0x64737664) &&
        (*(int *)(param_1 + 0x80) == 0x2d0)) && (*(int *)(param_1 + 0x84) == 0x240)) {
      return &DAT_005b1ba8;
    }
    if (uVar7 == 0) {
      uVar5 = 0;
      goto LAB_000cc4c2;
    }
LAB_000cc444:
    if ((bVar2 & 0x1f) == 0) {
      uVar5 = 1;
      goto LAB_000cc4c2;
    }
    if (uVar7 == 0) goto LAB_000cc4ac;
    if (uVar5 == 4) goto LAB_000cc4c2;
  }
  if (uVar5 == 0x14) {
    uVar5 = 6;
  }
  else if (uVar5 == 0x18) {
    uVar5 = 8;
  }
  else {
    if (uVar5 != 1) {
LAB_000cc45e:
      if ((param_2 == (undefined *)0x0) || (*(uint *)(param_2 + 8) != param_4)) {
        if ((bVar1 & 0x7f) == 0x3f && bVar2 == 0xff) {
          return &DAT_005b1b3c + uVar7 * 0x6c;
        }
        param_2 = (undefined *)0x0;
      }
      return param_2;
    }
    uVar5 = 9;
  }
LAB_000cc4c2:
  return &DAT_005b1b3c + uVar5 * 0x6c;
}
