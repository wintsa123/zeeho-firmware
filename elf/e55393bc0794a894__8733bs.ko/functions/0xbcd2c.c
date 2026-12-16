// 功能：实现 cfg_parameter_87xx：处理相关业务逻辑；调用 event、idle、smart_malloc_87xx、reset_ofld_feature_87xx、dl_rsvd_page_87xx，使用字符串 "[TRACE]Wait event(para) "，并访问全局量 LAB_000bd156，按多分支选择处理路径。
// 名称：cfg_parameter_87xx
// 地址：0xbcd2c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int cfg_parameter_87xx(int param_1,uint *param_2,int param_3)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  undefined2 uVar4;
  uint *puVar5;
  uint uVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined1 local_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  if (1 < *(int *)(param_1 + 0x1ac) - 1U) {
    return 0x54;
  }
  if (*(ushort *)(param_1 + 0x120) < 4) {
    return 0x60;
  }
  if (*(int *)(param_1 + 0x138) == 2) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]Wait event(para)\n");
    return 0x43;
  }
  if (*(int *)(param_1 + 0x134) != 0 && *(int *)(param_1 + 0x134) != 3) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]Not idle(para)\n");
    return 0x43;
  }
  *(undefined4 *)(param_1 + 0x138) = 1;
  if (*(int *)(param_1 + 0x34) == 0) {
    if (param_3 == 1) {
      uVar3 = *(uint *)(param_1 + 0xe8);
    }
    else {
      uVar3 = 0x800;
    }
    uVar6 = *(uint *)(param_1 + 0xec);
    if (uVar3 <= *(uint *)(param_1 + 0xec)) {
      uVar6 = uVar3;
    }
    *(uint *)(param_1 + 0x30) = uVar6;
    iVar8 = smart_malloc_87xx(param_1,uVar6,(uint *)(param_1 + 0x30));
    *(int *)(param_1 + 0x34) = iVar8;
    if (iVar8 == 0) {
      iVar8 = 4;
      goto LAB_000bd156;
    }
    (**(code **)(*(int *)(param_1 + 0x108) + 0x54))
              (*(undefined4 *)(param_1 + 0xfc),iVar8,0,*(undefined4 *)(param_1 + 0x30));
    *(char *)(param_1 + 0x50) = (char)param_3;
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  iVar8 = *(int *)(param_1 + 0x134);
  if ((iVar8 != 2 && (iVar8 != 0 && iVar8 != 3)) || (iVar8 == 2)) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
              (*(undefined4 *)(param_1 + 0xfc),*(undefined4 *)(param_1 + 0x34),
               *(undefined4 *)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    iVar8 = 0x44;
    goto LAB_000bd156;
  }
  *(undefined4 *)(param_1 + 0x134) = 3;
  puVar5 = *(uint **)(param_1 + 0x38);
  uVar3 = *puVar5;
  *puVar5 = uVar3 & 0xffffff00 | 0xc;
  uVar6 = (*param_2 & 0x7f) << 8;
  *puVar5 = uVar6 | uVar3 & 0xffff8000 | 0xc;
  uVar9 = *param_2;
  if (uVar9 < 0x12) {
    if (uVar9 < 4) {
switchD_000bcdc6_caseD_b:
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]cmd id!!\n");
    }
    else {
      switch(uVar9) {
      case 4:
      case 5:
      case 6:
      case 8:
      case 9:
      case 10:
        uVar9 = (uint)(ushort)param_2[3] << 0x10;
        *puVar5 = uVar6 | uVar3 & 0x8000 | uVar9 | 0xc;
        puVar5[1] = param_2[1];
        puVar5[2] = param_2[2];
        *puVar5 = uVar6 | uVar9 | 0xc | (uint)(ushort)((ushort)*(byte *)((int)param_2 + 0xe) << 0xf)
        ;
        *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + param_2[1];
        *(uint *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + (uint)(ushort)param_2[3];
        break;
      case 7:
        uVar9 = (uint)(byte)param_2[3] << 0x10;
        *puVar5 = uVar6 | uVar3 & 0xff008000 | uVar9 | 0xc;
        uVar1 = (uint)*(byte *)((int)param_2 + 0xe) << 0x18;
        *puVar5 = uVar6 | uVar3 & 0x8000 | uVar9 | 0xc | uVar1;
        puVar5[1] = param_2[1];
        puVar5[2] = param_2[2];
        *puVar5 = uVar6 | uVar9 | 0xc | uVar1 |
                  (uint)(ushort)((ushort)*(byte *)((int)param_2 + 0xd) << 0xf);
        *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + param_2[1];
        *(uint *)(param_1 + 0x44) =
             *(int *)(param_1 + 0x44) +
             (uint)CONCAT11(*(undefined1 *)((int)param_2 + 0xe),(char)param_2[3]);
        break;
      default:
        goto switchD_000bcdc6_caseD_b;
      case 0x10:
      case 0x11:
        *puVar5 = uVar6 | uVar3 & 0x8000 | (uint)(ushort)param_2[3] << 0x10 | 0xc;
      }
    }
    if (*param_2 == 0xff) {
      bVar2 = false;
    }
    else {
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 0xc;
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -0xc;
      bVar2 = false;
    }
  }
  else {
    if (uVar9 != 0xff) goto switchD_000bcdc6_caseD_b;
    bVar2 = true;
  }
  bVar7 = (bool)(bVar2 ^ 1);
  if (*(int *)(param_1 + 0x40) - (uint)*(byte *)(param_1 + 0xb6) < 0xd) {
    bVar7 = false;
  }
  if (bVar7) {
    return 0;
  }
  if (*(int *)(param_1 + 0x3c) == 0) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
              (*(undefined4 *)(param_1 + 0xfc),*(undefined4 *)(param_1 + 0x34),
               *(undefined4 *)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]param num = 0!!\n");
    *(undefined4 *)(param_1 + 0x138) = 4;
    (**(code **)(*(int *)(param_1 + 0x108) + 0x74))(*(undefined4 *)(param_1 + 0xfc),0,4,0,0);
    reset_ofld_feature_87xx(param_1,0);
    return 0;
  }
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_40 = 0;
  uVar3 = *(uint *)(param_1 + 0x134);
  if ((uVar3 == 2 || (uVar3 == 0 || uVar3 == 3)) && ((uVar3 & 0xfffffffd) != 0)) {
    *(undefined4 *)(param_1 + 0x134) = 2;
    *(undefined4 *)(param_1 + 0x138) = 2;
    if (*(char *)(param_1 + 0x50) == '\x01') {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined2 *)(param_1 + 0x1da);
    }
    iVar8 = dl_rsvd_page_87xx(param_1,uVar4,*(undefined4 *)(param_1 + 0x34),
                              *(int *)(param_1 + 0x3c) * 0xc);
    if (iVar8 == 0) {
      uVar3 = CONCAT22(local_30._2_2_,*(undefined2 *)(param_1 + 0x3c));
      if (*(char *)(param_1 + 0x50) == '\x01') {
        local_30 = uVar3 & 0xffffff | 0x10000;
      }
      else {
        local_30 = uVar3 & 0xfeffff |
                   ((uint)*(ushort *)(param_1 + 0x1da) - (uint)*(ushort *)(param_1 + 0x1d6)) *
                   0x1000000;
      }
      local_3e = 8;
      local_3c = 4;
      local_3a = 1;
      set_h2c_pkt_hdr_87xx(param_1,&local_38,&local_3e,&local_40);
      *(undefined2 *)(param_1 + 0x13e) = local_40;
      iVar8 = send_h2c_pkt_87xx(param_1,&local_38);
      if (iVar8 != 0) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]send h2c!!\n");
        reset_ofld_feature_87xx(param_1,0);
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]dl rsvd pg!!\n");
    }
    (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
              (*(undefined4 *)(param_1 + 0xfc),*(undefined4 *)(param_1 + 0x34),
               *(undefined4 *)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    iVar10 = *(int *)(param_1 + 0x134);
    if ((iVar10 != 2 && (iVar10 != 0 && iVar10 != 3)) || (iVar10 == 3)) goto LAB_000bd116;
    *(undefined4 *)(param_1 + 0x134) = 0;
    if (iVar8 == 0) {
      if (bVar2) {
        return 0;
      }
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]send h2c-buf full\n");
      return 0x4d;
    }
  }
  else {
LAB_000bd116:
    iVar8 = 0x44;
    if (*(int *)(param_1 + 0x34) == 0) goto LAB_000bd156;
    (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
              (*(undefined4 *)(param_1 + 0xfc),*(int *)(param_1 + 0x34),
               *(undefined4 *)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    iVar8 = 0x44;
  }
  if (iVar8 == 0 || iVar8 == 0x4d) {
    return iVar8;
  }
LAB_000bd156:
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]send param h2c\n");
  return iVar8;
}
