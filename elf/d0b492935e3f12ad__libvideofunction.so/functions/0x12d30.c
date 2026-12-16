// 功能：0x13558 的过程链接表入口，通过槽 0x2701c 转发到 PE_VPP_DispFbGetAnchor，本件定义在 0x15148。
// 名称：plt_PE_VPP_DispFbGetAnchor
// 地址：0x12d30
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x12d34 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void PE_VPP_DispFbGetAnchor(void)

{
                    /* WARNING: Could not recover jumptable at 0x00012d3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_PE_VPP_DispFbGetAnchor_0002701c)();
  return;
}
