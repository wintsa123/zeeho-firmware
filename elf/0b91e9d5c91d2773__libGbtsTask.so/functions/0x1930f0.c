// 功能：实现 CsrBtSdUtilDLGetCountFromSize：检查条件或比较数据并返回判断结果；调用 __stack_chk_fail，操作全局量 LAB_00193144、LAB_0019311e，根据条件分支处理，包含循环遍历。
// 名称：CsrBtSdUtilDLGetCountFromSize
// 地址：0x1930f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilDLGetCountFromSize
               (undefined4 param_1,int *param_2,uint param_3,uint param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  *param_5 = 0;
  do {
    if (param_2 == (int *)0x0) {
      uVar3 = 1;
LAB_00193144:
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(uVar3);
      }
      return;
    }
    if ((param_4 & 2) == 0) {
      if ((param_4 & 1) == 0) goto LAB_0019311e;
      if (-1 < param_2[6] << 0x1e) goto LAB_0019313c;
      uVar2 = (uint)*(ushort *)(param_2 + 0x35);
      if (uVar2 + 0x18 <= param_3) goto LAB_0019312a;
LAB_00193166:
      if (*param_5 != 0) {
        uVar3 = 0;
        goto LAB_00193144;
      }
      *param_5 = 1;
      param_3 = 0;
    }
    else if ((-1 < param_2[6] << 0x1e) && ((param_4 & 1) == 0)) {
LAB_0019311e:
      uVar2 = (uint)*(ushort *)(param_2 + 0x35);
      if (param_3 < uVar2 + 0x18) goto LAB_00193166;
LAB_0019312a:
      param_3 = param_3 + (-0x18 - uVar2);
      *param_5 = *param_5 + 1;
    }
LAB_0019313c:
    param_2 = (int *)*param_2;
  } while( true );
}
