// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018cc0、FUN_0009f1b0，操作全局量 DAT_000a0760、DAT_000a0778，根据条件分支处理，返回处理结果。
// 名称：FUN_00017748
// 地址：0x17748
// 组件：busybox
// 反编译器：Ghidra 12.2

double FUN_00017748(int param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  uint uVar4;
  bool bVar5;
  double dVar6;

  bVar5 = (param_4 & 0x7fffffff) < 0x7ff00001;
  if ((param_4 & 0x7fffffff) == 0x7ff00000) {
    bVar5 = param_3 == 0;
  }
  dVar6 = (double)CONCAT44(param_2,param_1);
  if (bVar5) {
    bVar5 = (param_2 & 0x7fffffff) < 0x7ff00001;
    if ((param_2 & 0x7fffffff) == 0x7ff00000) {
      bVar5 = param_1 == 0;
    }
    if (bVar5) {
      if (param_4 == 0x3ff00000 && param_3 == 0) {
        dVar6 = (double)FUN_00018cc0();
        return dVar6;
      }
      uVar4 = param_4 >> 0x1e & 2 | -((int)param_2 >> 0x1f);
      uVar2 = param_2 & 0x7fffffff;
      if (param_1 == 0 && uVar2 == 0) {
        if (uVar4 == 2) {
          return 3.141592653589793;
        }
        if (uVar4 == 3) {
          return -3.141592653589793;
        }
        return dVar6;
      }
      uVar1 = param_4 & 0x7fffffff;
      if (uVar1 != 0 || param_3 != 0) {
        if (uVar1 == 0x7ff00000) {
          uVar4 = uVar4 - 1;
          if (uVar2 == 0x7ff00000) {
            if (2 < uVar4) {
              return 0.7853981633974483;
            }
            puVar3 = &DAT_000a0760;
          }
          else {
            if (2 < uVar4) {
              return 0.0;
            }
            puVar3 = &DAT_000a0778;
          }
          return *(double *)(puVar3 + uVar4 * 8);
        }
        if ((uVar2 <= uVar1 + 0x4000000) && (uVar2 != 0x7ff00000)) {
          if (((int)(uVar4 << 0x1e) < 0) && (uVar2 + 0x4000000 < uVar1)) {
            dVar6 = 0.0;
          }
          else {
            dVar6 = dVar6 / (double)CONCAT44(param_4,param_3);
            FUN_0009f1b0(SUB84(dVar6,0),(int)((ulonglong)dVar6 >> 0x20));
            dVar6 = (double)FUN_00018cc0();
            if (uVar4 == 1) {
              return -dVar6;
            }
          }
          if (uVar4 == 2) {
            return 3.141592653589793 - (dVar6 - 1.2246467991473532e-16);
          }
          if (uVar4 == 0) {
            return dVar6;
          }
          return (dVar6 - 1.2246467991473532e-16) - 3.141592653589793;
        }
      }
      if (-((int)param_2 >> 0x1f) == 0) {
        return 1.5707963267948966;
      }
      return -1.5707963267948966;
    }
  }
  return dVar6 + (double)CONCAT44(param_4,param_3);
}
