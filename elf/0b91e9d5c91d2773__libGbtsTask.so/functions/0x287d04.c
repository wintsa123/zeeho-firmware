// 功能：实现 dm_free_primitive：清理、释放相关资源或注销对象；调用 block、dm_free_upstream_primitive、CsrPmemFree、dm_free_downstream_primitive，根据条件分支处理。
// 名称：dm_free_primitive
// 地址：0x287d04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00287e18) */

void dm_free_primitive(ushort *param_1)

{
  uint uVar1;

  if (param_1 == (ushort *)0x0) {
    return;
  }
  uVar1 = (uint)*param_1;
  if (uVar1 != 0x39b) {
    if (uVar1 < 0x39c) {
      if (uVar1 != 0x1c0) {
        if (uVar1 < 0x1c1) {
          if (uVar1 != 0x13) {
            if (uVar1 < 0x14) {
              if (1 < uVar1 - 0x10) goto CsrPmemFree;
            }
            else if ((uVar1 != 0x15) && (uVar1 != 0x19)) goto CsrPmemFree;
          }
        }
        else if (uVar1 != 0x34f) {
          if (uVar1 < 0x350) {
            if (uVar1 != 0x310) {
              if (uVar1 != 0x349) goto CsrPmemFree;
              goto dm_free_upstream_primitive;
            }
          }
          else if ((uVar1 != 0x386) && (uVar1 != 0x38d)) goto CsrPmemFree;
          goto dm_free_downstream_primitive;
        }
      }
      goto dm_free_upstream_primitive;
    }
    if (uVar1 != 0xc13) {
      if (uVar1 < 0xc14) {
        if (uVar1 < 0x3e3) {
          if (((0x3e0 < uVar1) || (uVar1 == 0x3c6)) || (uVar1 == 0x3d3))
          goto dm_free_upstream_primitive;
        }
        else if (uVar1 == 0xc11) goto dm_free_downstream_primitive;
      }
      else {
        if (uVar1 == 0xe14) {
dm_free_upstream_primitive:
          dm_free_upstream_primitive();
          return;
        }
        if (uVar1 < 0xe15) {
          if ((uVar1 == 0xc3a) || (uVar1 == 0xc52)) goto dm_free_downstream_primitive;
        }
        else if ((uVar1 == 0xe39) || (uVar1 == 0xe51)) goto dm_free_upstream_primitive;
      }
CsrPmemFree:
      CsrPmemFree();
      return;
    }
  }
dm_free_downstream_primitive:
  dm_free_downstream_primitive();
  return;
}
