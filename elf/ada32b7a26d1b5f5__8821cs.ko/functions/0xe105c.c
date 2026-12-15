// 功能：实现 phydm_la_buffer_print：输出日志或调试信息；调用 memset、sscanf、printk、phydm_gen_bitmask、phydm_cnvrt_2_sign_64，使用字符串 "%d"，根据条件分支处理，包含循环遍历。
// 名称：phydm_la_buffer_print
// 地址：0xe105c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_la_buffer_print(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  int local_48;
  int local_44;
  uint local_40;
  uint local_3c [7];

  memset(&local_48,0,0x28);
  if (((*(int *)(param_1 + 0x40c8) != 0) && (*(uint *)(param_1 + 0x40cc) != 0)) &&
     (*(uint *)(param_1 + 0x4108) <= *(uint *)(param_1 + 0x40cc))) {
    sscanf((char *)(param_2 + 0x20),"%d",&local_48);
    sscanf((char *)(param_2 + 0x30),"%d",&local_44);
    sscanf((char *)(param_2 + 0x40),"%d",&local_40);
    sscanf((char *)(param_2 + 0x50),"%d",local_3c);
    uVar5 = *(undefined4 *)(param_1 + 0x4104);
    uVar6 = (uint)*(byte *)(param_1 + 0x4101);
    uVar7 = (uint)*(byte *)(param_1 + 0x4100);
    uVar8 = *(undefined4 *)(param_1 + 0x40fc);
    uVar9 = *(undefined4 *)(param_1 + 0x40f8);
    uVar10 = *(undefined4 *)(param_1 + 0x40f4);
    printk("echo lamode 1 %d %d %d %d %d %x %d %d %d\n\n",*(undefined1 *)(param_1 + 0x40e8),
           *(undefined4 *)(param_1 + 0x40ec),*(undefined1 *)(param_1 + 0x40f0),uVar10,uVar9,uVar8,
           uVar7,uVar6,uVar5);
    printk("[LA Data Dump] smp_number = %d\n",*(undefined4 *)(param_1 + 0x4108));
    printk("Dump_Start\n");
    if (local_48 == 0) {
      for (uVar13 = 0; uVar13 < *(uint *)(param_1 + 0x4108); uVar13 = uVar13 + 1) {
        iVar11 = *(int *)(param_1 + 0x40c8);
        printk("%08x%08x\n",*(undefined4 *)(iVar11 + uVar13 * 8),
               *(undefined4 *)(iVar11 + uVar13 * 8 + 4),iVar11,uVar10,uVar9,uVar8,uVar7,uVar6,uVar5)
        ;
      }
    }
    else if (local_48 == 1) {
      if (local_44 == 0) {
        printk("[Hex]\n");
      }
      else if (local_44 == 1) {
        printk("[Dec unsigned]\n");
      }
      else if (local_44 == 2) {
        printk("[Dec signed]\n");
      }
      printk("BIT[%d:%d]\n",local_3c[0],local_40);
      if (local_3c[0] < local_40) {
        printk("[Warning] BIT_L > BIT_H\n");
        return;
      }
      uVar14 = (local_3c[0] + 1) - local_40 & 0xff;
      uVar16 = phydm_gen_bitmask(uVar14);
      uVar13 = (uint)uVar16;
      uVar1 = local_40 - 0x20;
      uVar4 = 0x20 - local_40;
      uVar7 = local_40 & 0xff;
      uVar6 = local_40 & 0xff;
      for (uVar15 = 0; uVar15 < *(uint *)(param_1 + 0x4108); uVar15 = uVar15 + 1) {
        uVar12 = *(uint *)(*(int *)(param_1 + 0x40c8) + uVar15 * 8) &
                 ((int)((ulonglong)uVar16 >> 0x20) << uVar7 | uVar13 << (uVar1 & 0xff) |
                 uVar13 >> (uVar4 & 0xff));
        uVar3 = uVar12 >> (local_40 - 0x20 & 0xff);
        uVar2 = (*(uint *)(*(int *)(param_1 + 0x40c8) + uVar15 * 8 + 4) & uVar13 << uVar6) >>
                (local_40 & 0xff) | uVar12 << (0x20 - local_40 & 0xff) | uVar3;
        if (local_44 == 0) {
          printk("0x%llx\n",uVar3,uVar2);
        }
        else if (local_44 == 1) {
          printk("%llu\n",uVar3,uVar2);
        }
        else if (local_44 == 2) {
          uVar17 = phydm_cnvrt_2_sign_64(uVar2,uVar12 >> (local_40 & 0xff),uVar14);
          uVar5 = (undefined4)((ulonglong)uVar17 >> 0x20);
          printk("%lld\n",uVar5,(int)uVar17,uVar5);
        }
      }
    }
    printk("Dump_End\n\n");
  }
  return;
}
