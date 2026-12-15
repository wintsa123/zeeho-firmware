// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "qrcodegen_VERSION_MIN <= version && version <…"，并访问全局量 DAT_002c8104，按多分支选择处理路径。
// 名称：FUN_0016f32c
// 地址：0x16f32c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0016f32c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_2 < 1) || (0x28 < param_2)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("qrcodegen_VERSION_MIN <= version && version <= qrcodegen_VERSION_MAX",
                  "qrcodegen.c",0x3f4,"numCharCountBits");
  }
  iVar1 = (param_2 + 7) / 0x11;
  switch(param_1) {
  case 1:
    uVar2 = *(undefined4 *)(&DAT_002c8104 + iVar1 * 4);
    break;
  case 2:
    uVar2 = *(undefined4 *)(&DAT_002c8110 + iVar1 * 4);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    __assert_fail("false","qrcodegen.c",0x3fc,"numCharCountBits");
  case 4:
    uVar2 = *(undefined4 *)(&DAT_002c811c + iVar1 * 4);
    break;
  case 7:
    uVar2 = 0;
    break;
  case 8:
    uVar2 = *(undefined4 *)(&DAT_002c8128 + iVar1 * 4);
  }
  return uVar2;
}
