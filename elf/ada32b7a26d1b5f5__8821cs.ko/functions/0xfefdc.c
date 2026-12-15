// 功能：实现 _dpk_set_dpk_pa_scan：解析输入并执行相应处理流程；调用 odm_read_4byte、odm_write_4byte、odm_set_rf_reg、odm_get_rf_reg、printk，使用字符串 "s, %d/%d in %u ms "，并访问全局量 LAB_000ff24e，根据条件分支处理。
// 名称：_dpk_set_dpk_pa_scan
// 地址：0xfefdc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _dpk_set_dpk_pa_scan(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  uVar1 = odm_read_4byte(param_1,0x1bcf);
  uVar2 = odm_read_4byte(param_1,0x1bd4);
  odm_write_4byte(param_1,0x1bcf,0x11);
  odm_write_4byte(param_1,0x1bd4,0x60000);
  uVar3 = odm_read_4byte(param_1,0x1bfc);
  odm_write_4byte(param_1,0x1bcf,0x15);
  uVar8 = uVar3 >> 0x10;
  uVar9 = uVar3 & 0xffff;
  if ((int)uVar3 < 0) {
    uVar8 = 0x10000 - uVar8;
  }
  if ((uVar3 & 0x8000) != 0) {
    uVar9 = 0x10000 - uVar9;
  }
  pcVar6 = (char *)(uVar8 * uVar8 + uVar9 * uVar9);
  if (pcVar6 < (char *)0x7e7db9) {
    if ((char *)0x6479b6 < pcVar6) {
      uVar7 = 0xe;
      goto LAB_000ff24e;
    }
    if ((char *)0x4fcf7b < pcVar6) {
      uVar7 = 0xd;
      goto LAB_000ff24e;
    }
    if ((char *)0x3f654d < pcVar6) {
      uVar7 = 0xc;
LAB_000ff1f8:
      odm_write_4byte(param_1,0x1bd4,0x60001);
      uVar4 = odm_read_4byte(param_1,0x1bfc);
      uVar4 = uVar4 & 0xf;
      if (uVar4 < 0xb) goto LAB_000ff272;
      goto LAB_000ff21a;
    }
    if ((char *)0x325b64 < pcVar6) {
      uVar7 = 0xb;
      goto LAB_000ff1f8;
    }
    if ((char *)0x27ffff < pcVar6) {
      uVar7 = 10;
      goto LAB_000ff1f8;
    }
    if ((char *)0x1fc5ea < pcVar6) {
      uVar7 = 9;
      goto LAB_000ff1f8;
    }
    if (&DAT_00193cff < pcVar6) {
      uVar7 = 8;
      goto LAB_000ff1f8;
    }
    if ("s, %d/%d in %u ms\n" < pcVar6) {
      uVar7 = 7;
      goto LAB_000ff1f8;
    }
    if ((char *)0xefc9d < pcVar6) {
      uVar7 = 6;
LAB_000ff118:
      odm_write_4byte(param_1,0x1bd4,0x60001);
      uVar4 = odm_read_4byte(param_1,0x1bfc);
      uVar4 = uVar4 & 0xf;
      if (uVar4 < 0xb) goto LAB_000ff272;
      goto LAB_000ff276;
    }
    if ((char *)0xca62b < pcVar6) {
      uVar7 = 5;
      goto LAB_000ff118;
    }
    if ((char *)0xa0c2b < pcVar6) {
      uVar7 = 4;
      goto LAB_000ff118;
    }
    if ((char *)0x7fb26 < pcVar6) {
      uVar7 = 3;
      goto LAB_000ff118;
    }
    if (pcVar6 < (char *)0x656ef) {
      uVar7 = (uint)((char *)0x50923 < pcVar6);
      goto LAB_000ff118;
    }
    odm_write_4byte(param_1,0x1bd4,0x60001);
    uVar4 = odm_read_4byte(param_1,0x1bfc);
    uVar4 = uVar4 & 0xf;
    if (uVar4 < 0xb) {
      uVar7 = 2;
      goto LAB_000ff272;
    }
    uVar7 = 2;
LAB_000ff27e:
    odm_set_rf_reg(param_1,param_2,0x8f,0x6000,0x11);
  }
  else {
    uVar7 = 0xf;
LAB_000ff24e:
    odm_write_4byte(param_1,0x1bd4,0x60001);
    uVar4 = odm_read_4byte(param_1,0x1bfc);
    uVar4 = uVar4 & 0xf;
    if (uVar4 < 0xb) {
LAB_000ff272:
      uVar4 = 10 - uVar4;
LAB_000ff276:
      if (uVar7 + 8 < uVar4) goto LAB_000ff27e;
LAB_000ff21a:
      if ((uVar7 + 8) - uVar4 < 6) {
        odm_set_rf_reg(param_1,param_2,0x8f,0x6000,1);
        goto LAB_000ff160;
      }
    }
    odm_set_rf_reg(param_1,param_2,0x8f,0x6000,0);
  }
LAB_000ff160:
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    uVar5 = odm_get_rf_reg(param_1,param_2,0x8f,0xfffff);
    printk("%s%sRTW: [RF] [IQK] reg_1bfc =0x%x, pa_scan_pw =0x%x, gainloss_back = 0x%x, pa_scan_i = 0x%x, pa_scan_q = 0x%x, RF0x8f = 0x%x, !!!\n"
           ,&_LC9,&_LC9,uVar3,uVar7,uVar4,uVar8,uVar9,uVar5);
  }
  odm_write_4byte(param_1,0x1bcf,uVar1);
  odm_write_4byte(param_1,0x1bd4,uVar2);
  return;
}
