// 功能：实现 phydm_psd_debug：输出日志或调试信息；调用 memset、strcmp、snprintf、IGI、sscanf，使用字符串 "{0} {sw_avg} {hw_avg 0:3} {1:I,2:Q,3:IQ} {fft…"，根据条件分支处理，包含循环遍历。
// 名称：phydm_psd_debug
// 地址：0xe90ae
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_psd_debug(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  byte bVar2;
  char *__s;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  byte local_38;
  byte local_34;
  char local_2b [7];

  local_2b[0] = '-';
  local_2b[1] = 'h';
  local_2b[2] = 0;
  memset(&local_54,0,0x28);
  uVar4 = *param_3;
  uVar5 = *param_5;
  iVar1 = strcmp((char *)(param_2 + 0x10),local_2b);
  if (iVar1 == 0) {
    if (uVar4 < uVar5) {
      bVar2 = *(byte *)(param_1 + 0x53) & 1;
    }
    else {
      bVar2 = 0;
    }
    if (bVar2 != 0) {
      iVar1 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,
                       "{0} {sw_avg} {hw_avg 0:3} {1:I,2:Q,3:IQ} {fft_point: 128*(1:4)}\n{path_sel 0~3} {0:ADC, 1:rxdata_fir_in, 2:rx_nbi_nf_stage2} {CH} {noise_k}\n\n"
                      );
      uVar4 = uVar4 + iVar1;
    }
    if (uVar4 < uVar5) {
      iVar1 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,
                       "{0} {sw_avg} {hw_avg 0:3} {1:I,2:Q,3:IQ} {fft_point: 128*(1:4)} {path_sel 0~3} {0:ADC, 1:RXIQC} {CH} {noise_k}\n"
                      );
      uVar4 = uVar4 + iVar1;
      if (uVar4 < uVar5) {
        iVar1 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,
                         "{1} {IGI(hex)} {start_point} {stop_point}\n");
        uVar4 = uVar4 + iVar1;
      }
    }
  }
  else {
    sscanf((char *)(param_2 + 0x10),"%d",&local_54);
    if (local_54 == 0) {
      __s = (char *)(param_2 + 0x20);
      puVar3 = &local_50;
      do {
        sscanf(__s,"%d",puVar3);
        __s = __s + 0x10;
        puVar3 = puVar3 + 1;
      } while (__s != (char *)(param_2 + 0xb0));
      if (uVar4 < uVar5) {
        iVar1 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,
                         "sw_avg_time=((%d)), hw_avg_time=((%d)), IQ=((%d)), fft=((%d)), path=((%d)), input =((%d)) ch=((%d)), noise_k=((%d))\n"
                         ,local_50,local_4c,local_48,local_44,local_40,local_3c,(uint)local_38,
                         (uint)local_34);
        uVar4 = uVar4 + iVar1;
      }
      phydm_psd_para_setting
                (param_1,local_50 & 0xff,local_4c & 0xff,local_48 & 0xff,local_44 & 0xffff,
                 local_40 & 0xff,local_3c & 0xff,local_38,local_34);
    }
    else if (local_54 == 1) {
      sscanf((char *)(param_2 + 0x20),"%x",&local_50);
      sscanf((char *)(param_2 + 0x30),"%d",&local_4c);
      sscanf((char *)(param_2 + 0x40),"%d",&local_48);
      if (uVar4 < uVar5) {
        iVar1 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,
                         "IGI=((0x%x)), start_point=((%d)), stop_point=((%d))\n",local_50,local_4c,
                         local_48);
        uVar4 = uVar4 + iVar1;
      }
      *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x80000000;
      iVar1 = phydm_psd(param_1,local_50,local_4c & 0xffff,local_48 & 0xffff);
      if (iVar1 == 0 && uVar4 < uVar5) {
        iVar1 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"PSD_SET_FAIL\n");
        uVar4 = uVar4 + iVar1;
      }
      *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0x7fffffff;
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
  }
  *param_3 = uVar4;
  *param_5 = uVar5;
  return;
}
