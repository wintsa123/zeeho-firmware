// 功能：实现 phydm_la_cmd_fast_jgr3：处理相关业务逻辑；调用 memset、snprintf、sscanf、phydm_la_bb_adv_reset_jgr3、phydm_rate_order_compute，使用字符串 "Only Support for JGR-3 ICs "，并访问全局量 LAB_000e1b3c，根据条件分支处理。
// 名称：phydm_la_cmd_fast_jgr3
// 地址：0xe152a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_la_cmd_fast_jgr3(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint local_58;
  uint local_54;
  int local_50 [7];
  byte abStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uStack_2c = 0xc080d09;
  uStack_30 = 0xe0a0f0b;
  memset(&local_58,0,0x28);
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
    uVar5 = *param_3;
    if (uVar5 < *param_5) {
      iVar3 = snprintf((char *)(uVar5 + param_4),*param_5 - uVar5,"Only Support for JGR-3 ICs\n");
      *param_3 = *param_3 + iVar3;
      return;
    }
    return;
  }
  bVar1 = **(byte **)(param_1 + 0x1118);
  uVar5 = (uint)bVar1;
  if (2 < uVar5) {
    uVar2 = *param_3;
    if (uVar2 < *param_5) {
      iVar3 = snprintf((char *)(uVar2 + param_4),*param_5 - uVar2,"Not Support for BW > %dM\n",
                       0x14 << uVar5);
      *param_3 = *param_3 + iVar3;
      return;
    }
    return;
  }
  sscanf((char *)(param_2 + 0x20),"%d",&local_58);
  sscanf((char *)(param_2 + 0x30),"%d",&local_54);
  sscanf((char *)(param_2 + 0x40),"%d",local_50);
  iVar3 = (uVar5 + (*(uint *)(param_1 + 0x6384) >> (uVar5 + 1 & 0xff)) / 10) -
          (2 << (2 - uVar5 & 0xff));
  iVar4 = iVar3 + -2;
  if (local_58 < 10) {
    *(undefined1 *)(param_1 + 0x6360) = 1;
    *(undefined4 *)(param_1 + 0x6364) = 2;
    *(int *)(param_1 + 0x636c) = iVar4;
    *(undefined4 *)(param_1 + 0x6370) = 0;
    *(undefined1 *)(param_1 + 0x6378) = 0;
    *(byte *)(param_1 + 0x6379) = '\x02' - bVar1;
    *(undefined4 *)(param_1 + 0x637c) = 0;
    if (local_58 == 0) {
      *(undefined1 *)(param_1 + 0x6368) = 5;
      *(undefined4 *)(param_1 + 0x6374) = 0x870;
    }
    else if (local_58 == 1) {
      *(undefined1 *)(param_1 + 0x6368) = 4;
      *(undefined4 *)(param_1 + 0x6374) = 0x392;
    }
    else if (local_58 == 2) {
      *(undefined1 *)(param_1 + 0x6368) = 4;
      if (local_54 == 0) {
        *(undefined4 *)(param_1 + 0x6374) = 0x89e;
      }
      else {
        *(undefined4 *)(param_1 + 0x6374) = 0xa9e;
      }
    }
    else if (local_58 == 3) {
      *(undefined1 *)(param_1 + 0x6368) = 4;
      if (local_54 == 0) {
        *(undefined4 *)(param_1 + 0x6374) = 0x88c;
      }
      else {
        *(undefined4 *)(param_1 + 0x6374) = 0xa8c;
      }
    }
    else if (local_58 == 4) {
      if (local_54 == 0) {
        *(undefined1 *)(param_1 + 0x6368) = 0;
        *(undefined4 *)(param_1 + 0x6374) = 0x880;
      }
      else {
        *(undefined1 *)(param_1 + 0x6368) = 1;
        *(undefined4 *)(param_1 + 0x6374) = 0xa80;
      }
    }
    *(undefined1 *)(param_1 + 0x6390) = 0;
  }
  else if (local_58 < 0x14) {
    *(undefined1 *)(param_1 + 0x6360) = 0;
    *(undefined4 *)(param_1 + 0x6364) = 0;
    *(undefined4 *)(param_1 + 0x6370) = 0;
    *(undefined1 *)(param_1 + 0x6378) = 0;
    *(byte *)(param_1 + 0x6379) = '\x02' - bVar1;
    *(undefined4 *)(param_1 + 0x637c) = 0;
    *(undefined1 *)(param_1 + 0x6368) = 4;
    *(undefined4 *)(param_1 + 0x6374) = 0x392;
    phydm_la_bb_adv_reset_jgr3(param_1);
    *(undefined1 *)(param_1 + 0x6390) = 1;
    *(undefined1 *)(param_1 + 0x6391) = 1;
    *(undefined1 *)(param_1 + 0x6394) = 0;
    *(undefined1 *)(param_1 + 0x6392) = 4;
    if (local_50[0] == 0) {
      *(int *)(param_1 + 0x636c) = iVar3 + -0x16;
      *(undefined1 *)(param_1 + 0x6393) = 5;
    }
    else {
      if (local_50[0] == 1) {
        iVar3 = -0x20;
      }
      else {
        iVar3 = -0x24;
      }
      *(uint *)(param_1 + 0x636c) = iVar3 + (uint)*(byte *)(param_1 + 0x90) * -4 + iVar4;
      *(undefined1 *)(param_1 + 0x6393) = 0x12;
    }
    *(undefined1 *)(param_1 + 0x6397) = 0;
    *(undefined1 *)(param_1 + 0x6395) = 0;
    *(undefined1 *)(param_1 + 0x6398) = 0;
    *(undefined1 *)(param_1 + 0x63a4) = 0;
    if (local_58 == 0xb) {
      if (local_54 == 2) {
        *(undefined4 *)(param_1 + 0x63a0) = 0;
        *(undefined4 *)(param_1 + 0x639c) = 1;
      }
      else if (local_54 == 4) {
        *(undefined4 *)(param_1 + 0x63a0) = 0;
        *(undefined4 *)(param_1 + 0x639c) = 3;
      }
      else if (local_54 == 8) {
        *(undefined4 *)(param_1 + 0x63a0) = 0;
        *(undefined4 *)(param_1 + 0x639c) = 7;
      }
      else if (local_54 == 0x10) {
        *(undefined4 *)(param_1 + 0x63a0) = 0;
        *(undefined4 *)(param_1 + 0x639c) = 0xf;
      }
      else if (local_54 == 0x20) {
        *(undefined4 *)(param_1 + 0x63a0) = 0;
        *(undefined4 *)(param_1 + 0x639c) = 0x1f;
      }
      else {
        if (local_54 != 0x40) {
          uVar5 = *param_3;
          if (uVar5 < *param_5) {
            iVar3 = snprintf((char *)(uVar5 + param_4),*param_5 - uVar5,"Not Support >= -%d dB\n",
                             local_54);
            *param_3 = *param_3 + iVar3;
            return;
          }
          return;
        }
        *(undefined4 *)(param_1 + 0x63a0) = 0;
        *(undefined4 *)(param_1 + 0x639c) = 0x3f;
      }
    }
    else if (local_58 == 10) {
      if (local_54 == 2) {
        *(undefined4 *)(param_1 + 0x63a0) = 0x7e;
        *(undefined4 *)(param_1 + 0x639c) = 0x7e;
      }
      else if (local_54 == 4) {
        *(undefined4 *)(param_1 + 0x63a0) = 0x7c;
        *(undefined4 *)(param_1 + 0x639c) = 0x7c;
      }
      else if (local_54 == 8) {
        *(undefined4 *)(param_1 + 0x63a0) = 0x78;
        *(undefined4 *)(param_1 + 0x639c) = 0x78;
      }
      else if (local_54 == 0x10) {
        *(undefined4 *)(param_1 + 0x63a0) = 0x70;
        *(undefined4 *)(param_1 + 0x639c) = 0x70;
      }
      else if (local_54 == 0x20) {
        *(undefined4 *)(param_1 + 0x63a0) = 0x60;
        *(undefined4 *)(param_1 + 0x639c) = 0x60;
      }
      else {
        if (local_54 != 0x40) {
          uVar5 = *param_3;
          if (uVar5 < *param_5) {
            iVar3 = snprintf((char *)(uVar5 + param_4),*param_5 - uVar5,"Not Support <= -%d dB\n",
                             local_54);
            *param_3 = *param_3 + iVar3;
            return;
          }
          return;
        }
        *(undefined4 *)(param_1 + 0x63a0) = 0x40;
        *(undefined4 *)(param_1 + 0x639c) = 0x40;
      }
    }
    else if (local_58 == 0xc) {
      *(uint *)(param_1 + 0x63a0) = -local_54 & 0x7f;
      *(undefined4 *)(param_1 + 0x639c) = 0x7f;
    }
  }
  else {
    if (0x1d < local_58) {
      uVar5 = *param_3;
      if (uVar5 < *param_5) {
        iVar3 = snprintf((char *)(uVar5 + param_4),*param_5 - uVar5,"Not Support\n");
        *param_3 = *param_3 + iVar3;
        return;
      }
      return;
    }
    *(undefined1 *)(param_1 + 0x6360) = 0;
    *(undefined4 *)(param_1 + 0x6364) = 0;
    *(undefined4 *)(param_1 + 0x6370) = 0;
    *(undefined1 *)(param_1 + 0x6378) = 0;
    *(byte *)(param_1 + 0x6379) = '\x02' - bVar1;
    *(undefined4 *)(param_1 + 0x637c) = 0;
    *(undefined1 *)(param_1 + 0x6368) = 4;
    uVar5 = local_54 & 0xff;
    phydm_la_bb_adv_reset_jgr3(param_1);
    *(undefined1 *)(param_1 + 0x6390) = 1;
    *(undefined1 *)(param_1 + 0x6391) = 1;
    *(undefined1 *)(param_1 + 0x6394) = 0;
    *(undefined1 *)(param_1 + 0x6392) = 4;
    if ((uVar5 - 4 & 0xff) < 8) {
      bVar1 = abStack_34[local_54 & 0xff];
      *(undefined4 *)(param_1 + 0x6374) = 0x3a9;
      *(int *)(param_1 + 0x636c) = iVar3 + -0x16;
      *(undefined1 *)(param_1 + 0x6393) = 5;
      *(undefined1 *)(param_1 + 0x6397) = 0;
      *(undefined1 *)(param_1 + 0x6395) = 0;
      *(undefined1 *)(param_1 + 0x6398) = 0;
      *(undefined1 *)(param_1 + 0x63a4) = 0;
      if (local_58 != 0x14) goto LAB_000e1b3c;
      *(uint *)(param_1 + 0x63a0) = (uint)bVar1;
      *(undefined4 *)(param_1 + 0x639c) = 0x3000000f;
    }
    else if (uVar5 < 0x2c) {
      *(undefined4 *)(param_1 + 0x6374) = 0x3aa;
      *(uint *)(param_1 + 0x636c) = (uint)*(byte *)(param_1 + 0x90) * -4 + -0x20 + iVar4;
      *(undefined1 *)(param_1 + 0x6393) = 0x12;
      *(undefined1 *)(param_1 + 0x6397) = 0;
      *(undefined1 *)(param_1 + 0x6395) = 0;
      *(undefined1 *)(param_1 + 0x6398) = 0;
      *(undefined1 *)(param_1 + 0x63a4) = 0;
      if (local_58 != 0x14) goto LAB_000e1b3c;
      *(uint *)(param_1 + 0x63a0) = (local_54 & 0xff) - 0xc | 0x20000000;
      *(undefined4 *)(param_1 + 0x639c) = 0x3000003f;
    }
    else {
      if (0x53 < uVar5) {
        uVar5 = *param_3;
        if (uVar5 < *param_5) {
          iVar3 = snprintf((char *)(uVar5 + param_4),*param_5 - uVar5,"Not Support\n");
          *param_3 = *param_3 + iVar3;
          return;
        }
        return;
      }
      iVar3 = phydm_rate_order_compute(param_1,uVar5);
      *(undefined4 *)(param_1 + 0x6374) = 0x3ab;
      *(uint *)(param_1 + 0x636c) = (uint)*(byte *)(param_1 + 0x90) * -4 + -0x24 + iVar4;
      *(undefined1 *)(param_1 + 0x6393) = 0x12;
      *(undefined1 *)(param_1 + 0x6397) = 0;
      *(undefined1 *)(param_1 + 0x6395) = 0;
      *(undefined1 *)(param_1 + 0x6398) = 0;
      *(undefined1 *)(param_1 + 0x63a4) = 0;
      if (local_58 != 0x14) {
LAB_000e1b3c:
        uVar5 = *param_3;
        if (uVar5 < *param_5) {
          iVar3 = snprintf((char *)(uVar5 + param_4),*param_5 - uVar5,"Not Support\n");
          *param_3 = *param_3 + iVar3;
          return;
        }
        return;
      }
      *(uint *)(param_1 + 0x63a0) = (iVar3 + -1) * 0x10 | 0x10000000;
      *(undefined4 *)(param_1 + 0x639c) = 0x300000f0;
    }
  }
  uVar5 = *param_3;
  if (uVar5 < *param_5) {
    iVar3 = snprintf((char *)(uVar5 + param_4),*param_5 - uVar5,"[Basic-Trigger]\n");
    uVar5 = iVar3 + *param_3;
    *param_3 = uVar5;
    if (uVar5 < *param_5) {
      iVar3 = snprintf((char *)(uVar5 + param_4),*param_5 - uVar5,
                       "  *echo lamode 1 %d %d %d %d %d %x %d %d %d\n\n",
                       (uint)*(byte *)(param_1 + 0x6360),*(int *)(param_1 + 0x6364),
                       (uint)*(byte *)(param_1 + 0x6368),*(int *)(param_1 + 0x636c),
                       *(int *)(param_1 + 0x6370),*(uint *)(param_1 + 0x6374),
                       (uint)*(byte *)(param_1 + 0x6378),(uint)*(byte *)(param_1 + 0x6379),
                       *(int *)(param_1 + 0x637c));
      *param_3 = *param_3 + iVar3;
    }
  }
  printk("echo lamode 1 %d %d %d %d %d %x %d %d %d\n\n",*(undefined1 *)(param_1 + 0x6360),
         *(undefined4 *)(param_1 + 0x6364),*(undefined1 *)(param_1 + 0x6368),
         *(undefined4 *)(param_1 + 0x636c),*(undefined4 *)(param_1 + 0x6370),
         *(undefined4 *)(param_1 + 0x6374),*(undefined1 *)(param_1 + 0x6378),
         *(undefined1 *)(param_1 + 0x6379),*(undefined4 *)(param_1 + 0x637c));
  if (*(char *)(param_1 + 0x6390) != '\0') {
    uVar5 = *param_3;
    if (uVar5 < *param_5) {
      iVar3 = snprintf((char *)(uVar5 + param_4),*param_5 - uVar5,"[Adv-Trigger]\n");
      uVar5 = iVar3 + *param_3;
      *param_3 = uVar5;
      if (uVar5 < *param_5) {
        iVar3 = snprintf((char *)(uVar5 + param_4),*param_5 - uVar5,"  *And0 Disable=%d\n",
                         (uint)*(byte *)(param_1 + 0x6391));
        uVar5 = iVar3 + *param_3;
        *param_3 = uVar5;
        if (uVar5 < *param_5) {
          iVar3 = snprintf((char *)(uVar5 + param_4),*param_5 - uVar5,
                           "  *And1{sel,val,inv}={0x%x,0x%x,%d}\n  *And2{sel,val,inv}={0x%x,0x%x,%d}\n  *And3{sel,val,inv}={0x%x,0x%x,%d}\n"
                           ,(uint)*(byte *)(param_1 + 0x6392),(uint)*(byte *)(param_1 + 0x6393),
                           (uint)*(byte *)(param_1 + 0x6394),(uint)*(byte *)(param_1 + 0x6395),
                           (uint)*(byte *)(param_1 + 0x6396),(uint)*(byte *)(param_1 + 0x6397),
                           (uint)*(byte *)(param_1 + 0x6398),(uint)*(byte *)(param_1 + 0x6399),
                           (uint)*(byte *)(param_1 + 0x639a));
          uVar5 = iVar3 + *param_3;
          *param_3 = uVar5;
          if (uVar5 < *param_5) {
            iVar3 = snprintf((char *)(uVar5 + param_4),*param_5 - uVar5,
                             "  *And4{mask,bitmap,inv}={0x%x,0x%x,%d}\n",*(uint *)(param_1 + 0x639c)
                             ,*(uint *)(param_1 + 0x63a0),(uint)*(byte *)(param_1 + 0x63a4));
            *param_3 = *param_3 + iVar3;
          }
        }
      }
    }
  }
  phydm_la_set(param_1);
  return;
}
