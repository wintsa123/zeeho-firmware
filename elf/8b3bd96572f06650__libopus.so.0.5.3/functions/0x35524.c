// 功能：实现 opus_multistream_encoder_ctl：处理相关业务逻辑；调用 opus_encoder_get_size、opus_encoder_ctl、SCARRY4、SBORROW4、FUN_000343c0，操作全局量 LAB_000355d2，按多分支选择处理路径，包含循环遍历。
// 名称：opus_multistream_encoder_ctl
// 地址：0x35524
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int opus_multistream_encoder_ctl(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint *puVar11;
  bool bVar12;
  int *piVar13;
  uint local_34;
  int local_8;
  undefined4 local_4;

  piVar9 = param_1 + 0x4c;
  piVar10 = &local_8;
  local_8 = param_3;
  local_4 = param_4;
  iVar1 = opus_encoder_get_size(2);
  iVar2 = opus_encoder_get_size(1);
  if (param_2 < 0xfcc) {
    if (3999 < param_2) {
      switch(param_2) {
      case 4000:
      case 0xfa4:
      case 0xfa6:
      case 0xfa8:
      case 0xfaa:
      case 0xfac:
      case 0xfae:
      case 0xfb0:
      case 0xfb4:
      case 0xfb6:
      case 0xfb8:
      case 0xfc4:
      case 0xfca:
switchD_00035560_caseD_fa0:
        piVar13 = piVar10 + 1;
        iVar7 = *piVar10;
        if (0 < param_1[1]) {
          iVar3 = 0;
          do {
            iVar5 = iVar2;
            if (iVar3 < param_1[2]) {
              iVar5 = iVar1;
            }
            iVar4 = opus_encoder_ctl(piVar9,param_2,iVar7,param_1[2],piVar13);
            iVar3 = iVar3 + 1;
            if (iVar4 != 0) {
              return iVar4;
            }
            piVar9 = (int *)((int)piVar9 + (iVar5 + 3U & 0xfffffffc));
          } while (iVar3 < param_1[1]);
        }
        return 0;
      case 0xfa1:
      case 0xfa7:
      case 0xfa9:
      case 0xfab:
      case 0xfad:
      case 0xfaf:
      case 0xfb1:
      case 0xfb5:
      case 0xfb7:
      case 0xfb9:
      case 0xfbb:
      case 0xfbd:
      case 0xfc5:
      case 0xfcb:
switchD_00035560_caseD_fa1:
        iVar1 = opus_encoder_ctl(piVar9,param_2,*piVar10);
        return iVar1;
      case 0xfa2:
        iVar2 = *piVar10;
        bVar12 = SCARRY4(iVar2,1000);
        iVar1 = iVar2 + 1000;
        if (iVar2 != -1000) {
          bVar12 = SBORROW4(iVar2,-1);
          iVar1 = iVar2 + 1;
        }
        if (iVar1 < 0 == bVar12) {
          param_1[0x48] = iVar2;
          return 0;
        }
        break;
      case 0xfa3:
        piVar13 = piVar10 + 1;
        piVar10 = (int *)*piVar10;
        if (piVar10 != (int *)0x0) {
          iVar7 = 0;
          *piVar10 = 0;
          if (param_1[1] < 1) {
            return 0;
          }
          do {
            iVar3 = iVar2;
            if (iVar7 < param_1[2]) {
              iVar3 = iVar1;
            }
            opus_encoder_ctl(piVar9,0xfa3,&local_34,param_1[2],piVar13);
            iVar7 = iVar7 + 1;
            *piVar10 = *piVar10 + local_34;
            piVar9 = (int *)((int)piVar9 + (iVar3 + 3U & 0xfffffffc));
          } while (iVar7 < param_1[1]);
          return 0;
        }
        break;
      default:
        goto LAB_000355d2;
      case 0xfbc:
        param_1[0x4b] = 0;
        param_1[0x4a] = 0;
        param_1[0x49] = 0;
        if (param_1[0x47] == 1) {
          pvVar6 = (void *)FUN_000343c0(param_1);
          memset(pvVar6,0,*param_1 << 2);
          pvVar6 = (void *)FUN_00034408(param_1);
          memset(pvVar6,0,*param_1 * 0x1e0);
        }
        if (param_1[1] < 1) {
          return 0;
        }
        iVar7 = 0;
        while( true ) {
          iVar5 = iVar7 + 1;
          iVar3 = iVar2;
          if (iVar7 < param_1[2]) {
            iVar3 = iVar1;
          }
          iVar7 = opus_encoder_ctl(piVar9,0xfbc);
          if (iVar7 != 0) break;
          piVar9 = (int *)((int)piVar9 + (iVar3 + 3U & 0xfffffffc));
          iVar7 = iVar5;
          if (param_1[1] <= iVar5) {
            return 0;
          }
        }
        return iVar7;
      case 0xfbf:
        piVar13 = piVar10 + 1;
        puVar11 = (uint *)*piVar10;
        if (puVar11 != (uint *)0x0) {
          iVar7 = 0;
          *puVar11 = 0;
          if (param_1[1] < 1) {
            return 0;
          }
          while( true ) {
            iVar3 = iVar2;
            if (iVar7 < param_1[2]) {
              iVar3 = iVar1;
            }
            iVar5 = opus_encoder_ctl(piVar9,0xfbf,&local_34,param_1[2],piVar13);
            iVar7 = iVar7 + 1;
            if (iVar5 != 0) break;
            *puVar11 = *puVar11 ^ local_34;
            piVar9 = (int *)((int)piVar9 + (iVar3 + 3U & 0xfffffffc));
            if (param_1[1] <= iVar7) {
              return 0;
            }
          }
          return iVar5;
        }
        break;
      case 0xfc8:
        param_1[0x46] = *piVar10;
        return 0;
      case 0xfc9:
        if ((int *)*piVar10 != (int *)0x0) {
          *(int *)*piVar10 = param_1[0x46];
          return 0;
        }
      }
      return -1;
    }
  }
  else {
    if (param_2 == 0x1400) {
      iVar7 = *piVar10;
      if (iVar7 < 0) {
        iVar3 = -1;
      }
      else {
        iVar3 = -1;
        if (iVar7 < param_1[1]) {
          iVar3 = 0;
        }
      }
      if ((undefined4 *)piVar10[1] == (undefined4 *)0x0) {
        return -1;
      }
      if (0 < iVar7) {
        iVar5 = 0;
        do {
          iVar8 = iVar5 + 1;
          iVar4 = iVar1;
          if (param_1[2] <= iVar5) {
            iVar4 = iVar2;
          }
          piVar9 = (int *)((int)piVar9 + (iVar4 + 3U & 0xfffffffc));
          iVar5 = iVar8;
        } while (iVar7 != iVar8);
      }
      *(undefined4 *)piVar10[1] = piVar9;
      return iVar3;
    }
    if (0x13ff < param_2) {
      if (param_2 == 0x2afa) goto switchD_00035560_caseD_fa0;
      if (param_2 == 0x2b0b) goto switchD_00035560_caseD_fa1;
    }
  }
LAB_000355d2:
  return -5;
}
