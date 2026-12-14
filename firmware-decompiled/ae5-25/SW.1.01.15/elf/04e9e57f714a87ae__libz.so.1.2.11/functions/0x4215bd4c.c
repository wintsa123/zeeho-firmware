// 功能：实现 gzseek64：处理相关业务逻辑；调用 CARRY4、lseek64、free、gzrewind，操作全局量 LAB_4215be6c、LAB_4215bda0，根据条件分支处理，读写参数对象字段。
// 名称：gzseek64
// 地址：0x4215bd4c
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined8 gzseek64(uint *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  __off64_t _Var8;

  if ((((param_1 == (uint *)0x0) || (uVar5 = param_1[4], uVar5 != 0x1c4f && uVar5 != 0x79b1)) ||
      (param_1[0x17] != 0 && param_1[0x17] != 0xfffffffb)) || (1 < param_5)) {
LAB_4215be6c:
    uVar5 = 0xffffffff;
    uVar1 = 0xffffffff;
  }
  else {
    if (param_5 == 0) {
      param_1[0x16] = 0;
      bVar7 = param_3 < param_1[2];
      param_3 = param_3 - param_1[2];
      param_4 = (param_4 - param_1[3]) - (uint)bVar7;
      if (uVar5 != 0x1c4f) goto LAB_4215bda0;
LAB_4215bdde:
      if (param_1[0xc] == 1) {
        uVar1 = param_1[2];
        uVar3 = param_1[3];
        if ((int)(param_4 + uVar3 + CARRY4(param_3,uVar1)) < 0) {
          if (-1 < (int)param_4) goto LAB_4215be1a;
        }
        else {
          _Var8 = lseek64(param_1[5],CONCAT44(param_4 - (param_3 < *param_1),param_3 - *param_1),1);
          if (_Var8 != -1) {
            *param_1 = 0;
            param_1[0x16] = 0;
            param_1[0x10] = 0;
            param_1[0x11] = 0;
            if ((void *)param_1[0x18] != (void *)0x0) {
              if (param_1[0x17] != 0xfffffffc) {
                free((void *)param_1[0x18]);
              }
              param_1[0x18] = 0;
            }
            param_1[0x17] = 0;
            uVar5 = param_1[2] + param_3;
            param_1[0x1a] = 0;
            uVar1 = param_1[3] + param_4 + (uint)CARRY4(param_1[2],param_3);
            param_1[2] = uVar5;
            param_1[3] = uVar1;
            goto LAB_4215bdbe;
          }
        }
        goto LAB_4215be6c;
      }
      if ((int)param_4 < 0) {
        bVar7 = CARRY4(param_3,param_1[2]);
        param_3 = param_3 + param_1[2];
        param_4 = param_4 + param_1[3] + (uint)bVar7;
        if (((int)param_4 < 0) || (iVar2 = gzrewind(param_1), iVar2 == -1)) goto LAB_4215be6c;
        uVar1 = param_1[2];
        uVar3 = param_1[3];
        if (param_1[4] != uVar5) goto LAB_4215bdac;
      }
      else {
        uVar1 = param_1[2];
        uVar3 = param_1[3];
      }
LAB_4215be1a:
      uVar5 = *param_1;
      uVar4 = 0;
      if ((int)param_4 < (int)(uint)(param_3 < uVar5)) {
        uVar6 = uVar5 - param_3;
        uVar5 = param_3;
        uVar4 = param_4;
      }
      else {
        uVar6 = 0;
      }
      bVar7 = CARRY4(uVar1,uVar5);
      uVar1 = uVar1 + uVar5;
      *param_1 = uVar6;
      uVar3 = uVar3 + uVar4 + (uint)bVar7;
      bVar7 = param_3 < uVar5;
      param_3 = param_3 - uVar5;
      param_4 = (param_4 - uVar4) - (uint)bVar7;
      param_1[2] = uVar1;
      param_1[3] = uVar3;
      param_1[1] = param_1[1] + uVar5;
    }
    else {
      if (param_1[0x16] != 0) {
        bVar7 = CARRY4(param_3,param_1[0x14]);
        param_3 = param_3 + param_1[0x14];
        param_4 = param_4 + param_1[0x15] + (uint)bVar7;
      }
      param_1[0x16] = 0;
      if (uVar5 == 0x1c4f) goto LAB_4215bdde;
LAB_4215bda0:
      if ((int)param_4 < 0) goto LAB_4215be6c;
      uVar1 = param_1[2];
      uVar3 = param_1[3];
    }
LAB_4215bdac:
    if (param_3 != 0 || param_4 != 0) {
      param_1[0x14] = param_3;
      param_1[0x15] = param_4;
      param_1[0x16] = 1;
    }
    uVar5 = uVar1 + param_3;
    uVar1 = uVar3 + param_4 + (uint)CARRY4(uVar1,param_3);
  }
LAB_4215bdbe:
  return CONCAT44(uVar1,uVar5);
}
